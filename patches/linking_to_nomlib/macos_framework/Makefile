
CFLAGS ?=
# FIXME(JEFF): ...
#CXXFLAGS ?= -I $(HOME)/Projects/nomlib.git/build/release-dyn-osx/vcpkg_installed/x64-osx-dynamic/include/SDL2 -I $(HOME)/Library/Frameworks/include/nomlib -F $(HOME)/Library/Frameworks/lib -std=c++14
CXXFLAGS ?= -I $(HOME)/Projects/nomlib.git/build/release-dyn-osx/vcpkg_installed/x64-osx-dynamic/include/SDL2 -F $(HOME)/Library/Frameworks/lib -F ~/Library/Frameworks -std=c++14
# FIXME(JEFF): ...
#LDFLAGS ?= -framework nomlib-core.framework -framework nomlib-file.framework -framework nomlib-math.framework -framework nomlib-actions.framework
LDFLAGS ?= -framework nomlib-core.framework -framework nomlib-file.framework -framework nomlib-math.framework

SOURCES ?= test.cpp
EXE_OUT ?= main

CC ?= clang
CXX ?= clang++

all: build

build: $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(EXE_OUT)

clean: $(EXE_OUT)
	rm -f $(EXE_OUT)

