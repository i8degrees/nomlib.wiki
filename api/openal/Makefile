
CC =  gcc
CXX = g++
CXX_FLAGS = -g -std=c++14 -DVERBOSE -DDEBUG

INC = $(shell pwd) $(shell pkg-config --cflags --static openal)
LIBS = $(shell pkg-config --libs --static ogg vorbisenc vorbisfile openal) #-lsndfile -lm -lvorbisenc -lvorbis -lm -logg
#LIBS = $(shell pkg-config --libs --static openal) -L../libvorbis-1.3.2 -lvorbisenc -lvorbis -lm -logg  #-lsndfile -lm -lvorbisenc -lvorbis -lm -logg

SRCS1 = system_events_ext.cpp
SRCS2 = reopen_device_ext.cpp

ENTRYPOINT1 = system_events_ext
ENTRYPOINT2 = reopen_device_ext

all: build_ex1 build_ex2

build_ex1: $(SRCS1)
	$(CXX) $(CXX_FLAGS) $(SRCS1) $(LIBS) -o $(ENTRYPOINT1)

build_ex2: $(SRCS2)
	$(CXX) $(CXX_FLAGS) $(SRCS2) $(LIBS) -o $(ENTRYPOINT2)

clean:
	rm -rf *.o

