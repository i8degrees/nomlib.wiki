
CFLAGS ?= -I$(shell pwd) -std=c++14
LDFLAGS ?=
SOURCES ?= uname.cpp
EXE_OUT ?= uname
CC ?= clang

all: build

build: $(SOURCES)
	clang $(CFLAGS) $(SOURCES) -o $(EXE_OUT)

clean: $(EXE_OUT)
	rm -f $(EXE_OUT)

