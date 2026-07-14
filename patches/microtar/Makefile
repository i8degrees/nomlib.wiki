
#CFLAGS ?= -I build/release-RelWithDebInfo/_deps/microtar-src/src
CFLAGS ?= -I src -std=c99
LDFLAGS ?=
#SOURCES ?= build/release-RelWithDebInfo/_deps/microtar-src/src/microtar.c
SOURCES ?= src/microtar.c
EXE_OUT ?= tar
#CC ?= clang
CC ?= ccache

all: build

build: tar.c
	$(CC) $(CFLAGS) tar.c $(SOURCES) -o $(EXE_OUT)

clean: tar
	rm -f tar

