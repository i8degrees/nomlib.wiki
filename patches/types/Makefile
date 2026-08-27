
CFLAGS ?=
CXXFLAGS ?= -std=c++14
LDFLAGS ?=

SOURCES ?= types.cpp

EXE_OUT ?= types

CC ?= clang
CXX ?= clang++

all: clean build

build: $(SOURCES)
	clang++ $(CXXFLAGS) $(SOURCES) -o $(EXE_OUT).exe

clean: $(EXE_OUT)
	rm -f $(EXE_OUT).exe

