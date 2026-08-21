
CFLAGS ?=
CXXFLAGS ?= -std=c++14
LDFLAGS ?=

SOURCES ?= types.cpp
EXE_OUT ?= types

CC ?= clang
CXX ?= clang++

all: build

build: $(SOURCES)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(EXE_OUT)

clean: $(EXE_OUT)
	rm -f $(EXE_OUT)

