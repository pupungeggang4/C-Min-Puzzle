#ifndef GAMEVAR_H
#define GAMEVAR_H

#include "common.h"

struct GameVar {
	SDL_Window* window;
	SDL_Renderer* renderer;
    SDL_Event event;    
    int running;
};

extern GameVar gameVar;

#endif
