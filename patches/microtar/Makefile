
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

distcc:
	DISTCC_VERBOSE=1 ccache /usr/lib/distcc/bin/clang -std=c99 -I src -c tar.c src/microtar.c 
