
CFLAGS ?=
#CXXFLAGS ?= -I $(HOME)/Projects/nomlib.git/build/release-dyn-osx/vcpkg_installed/x64-osx-dynamic/include/SDL2 -I $(HOME)/Library/Frameworks/include/nomlib -F $(HOME)/Library/Frameworks/lib -std=c++14
CXXFLAGS ?= -I /usr/local/include -I $(HOME)/Projects/nomlib.git/build/release-dyn-osx/vcpkg_installed/x64-osx-dynamic/include/SDL2 -std=c++14
LDFLAGS ?= -lnomlib-core -lnomlib-file -lnomlib-system -lnomlib-math

SOURCES ?= test.cpp
EXE_OUT ?= main

CC ?= clang
CXX ?= clang++

all: build

build: $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(EXE_OUT)

clean: $(EXE_OUT)
	rm -f $(EXE_OUT)

