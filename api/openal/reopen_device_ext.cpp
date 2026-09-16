#include <stdio.h>
#include <stdbool.h>
#include <AL/al.h>
#include <AL/alc.h>
#include <AL/alext.h>

// Global flags for thread-safe cross-communication
volatile bool g_DefaultDeviceChanged = false;

// Function pointer for the reopen extension
LPALCREOPENDEVICESOFT alcReopenDeviceSOFT = NULL;

// 1. System event callback
void ALC_APIENTRY MySystemEventCallback(ALCenum eventType, ALCenum deviceType, 
                                        ALCdevice *device, ALCsizei length, 
                                        const ALCchar *message, void *userParam)
{
    // CRITICAL: Do NOT execute OpenAL / ALC logic here.
    // Filter for playback device default shifts.
    if (eventType == ALC_EVENT_TYPE_DEFAULT_DEVICE_CHANGED_SOFT && 
        deviceType == ALC_PLAYBACK_DEVICE_SOFT)
    {
        g_DefaultDeviceChanged = true;
    }
}

int main()
{
    // Standard initialization
    ALCdevice *device = alcOpenDevice(NULL); // Opens system default
    if (!device) return 1;

    ALCcontext *context = alcCreateContext(device, NULL);
    alcMakeContextCurrent(context);

    // 2. Validate availability of BOTH extensions
    if (!alcIsExtensionPresent(device, "ALC_SOFT_system_events") ||
        !alcIsExtensionPresent(device, "ALC_SOFT_reopen_device"))
    {
        printf("Required OpenAL Soft extensions are not supported by this binary!\n");
        alcDestroyContext(context);
        alcCloseDevice(device);
        return 1;
    }

    // 3. Load dynamic function pointers
    LPALCEVENTCONTROLSOFT alcEventControlSOFT = 
        (LPALCEVENTCONTROLSOFT)alcGetProcAddress(device, "alcEventControlSOFT");
    LPALCEVENTCALLBACKSOFT alcEventCallbackSOFT = 
        (LPALCEVENTCALLBACKSOFT)alcGetProcAddress(device, "alcEventCallbackSOFT");
    
    // Cache the reopen procedure globally or within your engine context
    alcReopenDeviceSOFT = (LPALCREOPENDEVICESOFT)alcGetProcAddress(device, "alcReopenDeviceSOFT");

    if (!alcEventControlSOFT || !alcEventCallbackSOFT || !alcReopenDeviceSOFT)
    {
        printf("Failed to locate extension function addresses.\n");
        return 1;
    }

    // 4. Configure and enable default device change tracking
    alcEventCallbackSOFT(MySystemEventCallback, NULL);
    ALCenum eventsToEnable[] = { ALC_EVENT_TYPE_DEFAULT_DEVICE_CHANGED_SOFT };
    alcEventControlSOFT(1, eventsToEnable, ALC_TRUE);

    printf("Audio pipeline ready. Seamlessly tracking default device changes...\n");

    // Main Loop Simulation
    while (true)
    {
        // 5. Safely handle the device migration on your execution loop
        if (g_DefaultDeviceChanged)
        {
            g_DefaultDeviceChanged = false;
            printf("\n[Audio Engine]: Default output device change detected! Migrating session...\n");

            // Reopen the device handle using NULL to request the new system default.
            // Attributes can be passed in the third argument if you need to alter mix frequencies.
            ALCboolean success = alcReopenDeviceSOFT(device, NULL, NULL);

            if (success)
            {
                printf("[Audio Engine]: Successfully migrated to the new device without data loss!\n");
            }
            else
            {
                printf("[Audio Engine Error]: Critical failure during device migration.\n");
            }
        }

        // Your game/application logic, updating sources, etc.
    }

    // Cleanup
    alcMakeContextCurrent(NULL);
    alcDestroyContext(context);
    alcCloseDevice(device);
    return 0;
}

