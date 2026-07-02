# add to vendor/CMakeLists.txt
#

# microtar v0.1.0 by rxi
set(MICROTAR_TAG "v0.1.0")
set(MICROTAR_URL "https://github.com/rxi/microtar/archive/refs/tags/${MICROTAR_TAG}.zip")
set(MICROTAR_MD5 "2e7a10e9636650881f5a5dd5b6ce4f5f")
set(MICROTAR_SHA512 "81f47d4781cb6a23cd9b2aafb4a2c5a5828d54ad7809e436617d54e3d7dd19ddb71c01f21e62c0e2096564a65f93120d92f8664c945ad00eafd75921ff92d157")
FetchContent_Declare(
  microtar
  URL             "${MICROTAR_URL}"
  URL_MD5         "${MICROTAR_MD5}"
  URL_HASH        "SHA512=${MICROTAR_SHA512}"
)

FetchContent_MakeAvailable(... microtar)

set(microtar_SOURCE_DIR "${CMAKE_BINARY_DIR}/_deps/microtar-src/src" CACHE PATH "microtar source tree")

# ...finally,
#
# add compilation unit (`${microtar_SOURCE_DIR}/microtar.c`) and header file
# (`${microtar_SOURCE_DIR}/microtar.h`) to the library target we wish, i.e.:
# nomlib-serializers and build
#
# profit! $

