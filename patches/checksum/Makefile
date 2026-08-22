
CFLAGS ?= -I $(shell pwd) -std=c++14
LDFLAGS ?= $(shell pkg-config --cflags --libs libmd)
SOURCES ?= main.cpp
EXE_OUT ?= sha224
CC ?= clang
CXX ?= clang++

all: build

build: $(SOURCES)
	$(CC) $(CFLAGS) $(SOURCES) $(LDFLAGS) -o $(EXE_OUT)

clean: $(EXE_OUT)
	rm -f $(EXE_OUT)

