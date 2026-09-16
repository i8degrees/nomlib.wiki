#include <stdio.h>
#include <stdbool.h>
#include <AL/al.h>
#include <AL/alc.h>
#include <AL/alext.h> // Required for OpenAL Soft extension types

// Thread-safe atomic flag or simple marker to handle events in the main loop
volatile bool g_DefaultDeviceChanged = false;

// 1. Define the callback function matching ALCEVENTPROCTYPESOFT
void ALC_APIENTRY MySystemEventCallback(ALCenum eventType, ALCenum deviceType, 
                                        ALCdevice *device, ALCsizei length, 
                                        const ALCchar *message, void *userParam)
{
    // WARNING: Do NOT call OpenAL functions (AL/ALC) here.
    // Keep it as lightweight as possible.
    
    switch (eventType)
    {
        case ALC_EVENT_TYPE_DEFAULT_DEVICE_CHANGED_SOFT:
            g_DefaultDeviceChanged = true;
            break;
            
        case ALC_EVENT_TYPE_DEVICE_ADDED_SOFT:
            // Optional: Handle hardware insertion (e.g. USB headset plugged in)
            break;
            
        case ALC_EVENT_TYPE_DEVICE_REMOVED_SOFT:
            // Optional: Handle hardware removal
            break;
    }
}

int main()
{
    // Standard initialization
    ALCdevice *device = alcOpenDevice(NULL);
    if (!device) return 1;

    ALCcontext *context = alcCreateContext(device, NULL);
    alcMakeContextCurrent(context);

    // 2. Verify that the extension is supported by the device
    if (!alcIsExtensionPresent(device, "ALC_SOFT_system_events"))
    {
        printf("ALC_SOFT_system_events extension is not supported!\n");
        alcCloseDevice(device);
        return 1;
    }

    // 3. Load the extension function pointers dynamically via alcGetProcAddress
    LPALCEVENTCONTROLSOFT alcEventControlSOFT =
        (LPALCEVENTCONTROLSOFT) alcGetProcAddress(device, "alcEventControlSOFT");
    LPALCEVENTCALLBACKSOFT alcEventCallbackSOFT =
        (LPALCEVENTCALLBACKSOFT) alcGetProcAddress(device, "alcEventCallbackSOFT");

    if (!alcEventControlSOFT || !alcEventCallbackSOFT)
    {
        printf("Failed to retrieve extension function pointers.\n");
        return 1;
    }

    // 4. Register your custom callback
    alcEventCallbackSOFT(MySystemEventCallback, NULL);

    // 5. Specify which event types you wish to enable
    ALCenum eventsToEnable[] = {
        ALC_EVENT_TYPE_DEFAULT_DEVICE_CHANGED_SOFT,
        ALC_EVENT_TYPE_DEVICE_ADDED_SOFT,
        ALC_EVENT_TYPE_DEVICE_REMOVED_SOFT
    };
    
    ALCsizei numEvents = sizeof(eventsToEnable) / sizeof(eventsToEnable[0]);
    alcEventControlSOFT(numEvents, eventsToEnable, ALC_TRUE);

    printf("Listening for system events. Press Ctrl+C to exit...\n");

    // Main application simulation loop
    while (true)
    {
        // 6. Handle your events safely on your application's primary thread
        if (g_DefaultDeviceChanged)
        {
            g_DefaultDeviceChanged = false;
            printf("[System Event]: The default system playback device changed!\n");

            // Example response: Reopen your device to match the new system default 
            // if you are using the ALC_SOFT_reopen_device extension.
            /*
            LPALCREOPENDEVICESOFT alcReopenDeviceSOFT = ...
            alcReopenDeviceSOFT(device, NULL, NULL); 
            */
        }

        // Sleep or do other logic...
    }

    // Cleanup
    alcMakeContextCurrent(NULL);
    alcDestroyContext(context);
    alcCloseDevice(device);
    return 0;
}

