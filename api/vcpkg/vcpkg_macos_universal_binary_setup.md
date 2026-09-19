# Setting Up vcpkg for Universal macOS Binaries (`arm64` + `x86_64`)

To build universal macOS binaries containing both `arm64` and `x86_64` architectures on an Apple Silicon (AArch64) host, you must define a custom vcpkg triplet that instructs CMake to target both architectures using `VCPKG_OSX_ARCHITECTURES`.

---

## Step 1: Create a Custom Universal Triplet File

Create a directory named `custom-triplets` in your project or vcpkg directory, then create a file named `arm64-x64-osx.cmake`:

```cmake
set(VCPKG_TARGET_ARCHITECTURE arm64)
set(VCPKG_CRT_LINKAGE dynamic)
set(VCPKG_LIBRARY_LINKAGE static)
set(VCPKG_CMAKE_SYSTEM_NAME Darwin)
set(VCPKG_OSX_ARCHITECTURES "arm64;x86_64")
```

### Verification
Confirm the file exists by running:

```bash
cat custom-triplets/arm64-x64-osx.cmake
```

---

## Step 2: Install Packages Using the Overlay Triplet

Install your required dependencies using the `--overlay-triplets` flag to point to your custom triplet directory:

```bash
./vcpkg install <package-name> --overlay-triplets=./custom-triplets --triplet=arm64-x64-osx
```

### Verification
Inspect a built library file using Apple's `lipo` tool to verify both architecture slices are present:

```bash
lipo -info vcpkg_installed/arm64-x64-osx/lib/lib<package-name>.a
```

**Expected Output:**
```text
Architectures in the fat file: x86_64 arm64
```

---

## Step 3: Configure CMake to Build the Universal Host App

Pass the vcpkg toolchain file, target triplet, and `CMAKE_OSX_ARCHITECTURES` to your CMake configuration step:

```bash
cmake -B build \
  -DCMAKE_TOOLCHAIN_FILE=/path/to/vcpkg/scripts/buildsystems/vcpkg.cmake \
  -DVCPKG_OVERLAY_TRIPLETS=./custom-triplets \
  -DVCPKG_TARGET_TRIPLET=arm64-x64-osx \
  -DCMAKE_OSX_ARCHITECTURES="arm64;x86_64"

cmake --build build
```

### Verification
Check your final compiled executable or library to confirm it is a universal binary:

```bash
lipo -info build/your_executable
```

**Expected Output:**
```text
Architectures in the fat file: x86_64 arm64
```

---

## Important Note on Non-CMake Dependencies

Some C/C++ libraries with custom assembly code or legacy Autotools scripts (e.g., OpenSSL, Boost.Context) do not support dual-architecture compilation in a single build step. 

If a package fails under this custom triplet:
1. Build `arm64-osx` and `x64-osx` separately using default triplets.
2. Combine the resulting static binaries manually using `lipo`:

```bash
lipo -create \
  vcpkg_installed/arm64-osx/lib/libfoo.a \
  vcpkg_installed/x64-osx/lib/libfoo.a \
  -output libfoo_universal.a
```