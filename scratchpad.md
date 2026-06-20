# scratchpad

## nomlib-builder

### docker images

- i8degrees/nomlib-builder:0.13.1-amd64

- i8degrees/nomlib-builder:0.13.1-amd64-libs

[nomlib-builder](https://github.com/i8degrees/nomlib-builder.git)

### amd64/libs

- [ ] cleanup after each build, i.e.:
  - `make distclean` || `make clean`

### osx

1. git clone git@github.com:i8degrees/nomlib.git
1. download existing deps from nomlib.479831.xyz/frs -- **common** and **osx**
1. extract to `third-party/common` and `third-party/osx`
1. `mkdir build && cd build`
1. `cmake -DDEBUG=on -DDEBUG_ASSERT=on -DEXAMPLES=on -DNOM_BUILD_TESTS=off -DCMAKE_OSX_DEPLOYMENT_TARGET=10.9 -DCMAKE_INSTALL_PREFIX=$HOME/Library/Frameworks ..`

x86_64-apple-darwin22.4-clang
x86_64-apple-darwin22.4-clang++

### windows

`cmake -S $(pwd) -B $(pwd)/build --preset build-debug-clang-cl`
...

clang-cl

### linux

`cmake -S $(pwd) -B $(pwd)/build --preset build-debug-clang-linux`

```shell
cmake -S/app --preset debug-clang-linux
cmake --build /app/build/debug-clang-linux
cmake --build /app/build/debug-clang-linux --target help
cmake --build /app/build/debug-clang-linux --target device_info
```

### macos

docker run --rm -it -v /home/jeff/Projects/nomlib.git:/app \
    -v nomlib-libs:/app/vendor \
    i8degrees/nomlib-builder:0.13.1-amd64-macos

cmake -S/app -B/app/build.osx.test.2 -DFRAMEWORK=off -DEXAMPLES=on \
  -DNOM_BUILD_TESTS=off -DCMAKE_OSX_DEPLOYMENT_TARGET=10.9 \
  -DCMAKE_TOOLCHAIN_FILE=/app/cmake/toolchains/osxcross.cmake \
  -DNOMLIB_DEPS_DIR=/app/third-party/osx \
  -DSDL2_LIBRARY=/app/third-party/osx/SDL2.framework \
  -DSDL2_INCLUDE_DIR=/app/third-party/osx/SDL2.framework/Headers/ \
  -DSDL2_IMAGE_LIBRARY=/app/third-party/osx/SDL2_image.framework/ \
  -DSDL2_IMAGE_INCLUDE_DIR=/app/third-party/osx/SDL2_image.framework/Headers \
  -DSDL2_TTF_LIBRARY=/app/third-party/osx/SDL2_ttf.framework/ \
  -DSDL2_TTF_INCLUDE_DIR=/app/third-party/osx/SDL2_ttf.framework/Headers \
  -DLIBROCKET_CORE_LIBRARY=/app/third-party/osx/librocket/lib/libRocketCore.1.dylib \
  -DLIBROCKET_CONTROLS_LIBRARY=/app/third-party/osx/librocket/lib/libRocketControls.1.dylib \
  -DLIBROCKET_DEBUGGER_LIBRARY=/app/third-party/osx/librocket/lib/libRocketDebugger.1.dylib \
  -DLIBROCKET_CORE_INCLUDE_DIR=/app/third-party/osx/librocket/include \
  -DLIBROCKET_CONTROLS_INCLUDE_DIR=/app/third-party/osx/librocket/include \
  -DLIBROCKET_DEBUGGER_INCLUDE_DIR=/app/third-party/osx/librocket/include

SDL2_IMAGE_INCLUDE_DIR:PATH=/usr/local/osxcross/target/macports/pkgs/opt/local/include/SDL2/SDL_image.h
SDL2_IMAGE_LIBRARY:FILEPATH=/usr/local/osxcross/target/macports/pkgs/opt/local/lib/libSDL2_image-2.0.0.dylib
SDL2_INCLUDE_DIR:PATH=/usr/local/osxcross/target/macports/pkgs/opt/local/include/SDL2
SDL2_LIBRARY:STRING=/usr/local/osxcross/target/macports/pkgs/opt/local/lib/libSDL2.dylib
SDL2_TTF_INCLUDE_DIR:PATH=/usr/local/osxcross/target/macports/pkgs/opt/local/include/SDL2/SDL_ttf.h
SDL2_TTF_LIBRARY:FILEPATH=/usr/local/osxcross/target/macports/pkgs/opt/local/lib/libSDL2_ttf-2.0.0.dylib

MacOSX11.1.sdk

```shell
NOMLIB_DEPS_DIR=$2 # script arg
# "$HOME/Projects/nomlib.git/third-party/vcpkg_vendor.zip"
BUILD_DIR=$1 # script arg
# ~/Projects/nomlib.git/build/debug/
mkdir $BUILD_DIR && cd $BUILD_DIR
bsdtar -xf ~/Projects/nomlib.git/third-party/vcpkg_vendor.zip --strip-components 1
```


VCPKG_ROOT=/home/jeff/.local/share/vcpkg
VCPKG_OVERLAY_PORTS=$VCPKG_ROOT/ports/librocket
VCPKG_TARGET_TRIPLET=x64-linux
CMAKE_TOOLCHAIN_FILE=/home/jeff/.local/share/vcpkg/scripts/buildsystems/vcpkg.cmake

- [ ] fix link errors by investigating the API (diff) for the two method calls:

```shell
/usr/bin/ld: CMakeFiles/libRocketDataGridTest.dir/datagrid/CardsPageDataSource.cpp.o: undefined reference to symbol '_ZN6Rocket8Controls10DataSource15NotifyRowChangeERKNS_4Core10StringBaseIcEE'
/usr/bin/ld: /home/jeff/Projects/nomlib.git/build/release/vcpkg_installed/x64-linux-dynamic/lib/libRocketControls.so.1: error adding symbols: DSO missing from command line

/usr/bin/ld: CMakeFiles/libRocketTest.dir/libRocketTest.cpp.o: undefined reference to symbol '_ZN6Rocket4Core7Element11SetPropertyERKNS0_10StringBaseIcEERKNS0_8PropertyE'
/usr/bin/ld: /home/jeff/Projects/nomlib.git/build/release/vcpkg_installed/x64-linux-dynamic/lib/libRocketCore.so.1: error adding symbols: DSO missing from command line
```

- [ ] investigate why libRocket is returning `custom` for its version

