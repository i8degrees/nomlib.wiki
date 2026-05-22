# scratchpad

## nomlib-builder

https://github.com/i8degrees/nomlib-builder.git

### generic

- [ ] cleanup after each build, i.e.:
  - `make distclean` || `make clean`

### osx

1. git clone git@github.com:i8degrees/nomlib.git
1. download existing deps from nomlib.479831.xyz/frs -- **common** and **osx**
1. extract to `third-party/common` and `third-party/osx`
1. `mkdir build && cd build`
1. `cmake -DDEBUG=on -DDEBUG_ASSERT=on -DEXAMPLES=on -DNOM_BUILD_TESTS=off -DCMAKE_OSX_DEPLOYMENT_TARGET=10.9 -DCMAKE_INSTALL_PREFIX=$HOME/Library/Frameworks ..`


### windows

...

### linux

...