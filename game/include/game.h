#ifndef GAME_H
#define GAME_H

#include "common.h"

void gameInit(GameVar*);
void gameLoop(GameVar*);
void gameInputHandle(GameVar*);
void gameEnd(GameVar*);

#endif
