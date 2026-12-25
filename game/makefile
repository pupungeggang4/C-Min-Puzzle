SDL2_CFLAGS := $(shell sdl2-config --cflags)
SDL2_LIBS := $(shell sdl2-config --libs)

linux-dev:
	gcc src/*.c -o main.out -Iinclude $(SDL2_CFLAGS) $(SDL2_LIBS)

dummy:
	
