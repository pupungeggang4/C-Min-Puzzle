#include "game.h"
#include "gamevar.h"

void gameInit(GameVar* gameVar) {
    SDL_Init(SDL_INIT_VIDEO);
    gameVar->window = SDL_CreateWindow("Puzzle Game", SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED, 800, 600, SDL_WINDOW_SHOWN);
    gameVar->renderer = SDL_CreateRenderer(gameVar->window, -1, SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);
}

void gameLoop(GameVar* gameVar) {
    gameInputHandle(gameVar);
    SDL_SetRenderDrawColor(gameVar->renderer, 0, 0, 0, 255);
    SDL_RenderClear(gameVar->renderer);
	SDL_SetRenderDrawColor(gameVar->renderer, 0, 255, 255, 255);
	SDL_RenderFillRect(gameVar->renderer, &(SDL_Rect){0, 0, 40, 40});
	SDL_RenderFillRect(gameVar->renderer, &(SDL_Rect){760, 0, 40, 40});
	SDL_RenderFillRect(gameVar->renderer, &(SDL_Rect){0, 560, 40, 40});
	SDL_RenderFillRect(gameVar->renderer, &(SDL_Rect){760, 560, 40, 40});
    SDL_RenderPresent(gameVar->renderer);
}

void gameInputHandle(GameVar* gameVar) {
    while (SDL_PollEvent(&gameVar->event)) {
        if (gameVar->event.type == SDL_QUIT) {
            gameVar->running = FALSE;
        }
    }
}

void gameEnd(GameVar* gameVar) {
    SDL_DestroyRenderer(gameVar->renderer);
    SDL_DestroyWindow(gameVar->window);
    SDL_Quit();
}
