#include "common.h"
#include "gamevar.h"
#include "game.h"

int main (int argc, char** argv) {
    gameInit(&gameVar);
    gameVar.running = TRUE;
    while (gameVar.running) {
        gameLoop(&gameVar);
    }
    gameEnd(&gameVar);
	return 0;
}
