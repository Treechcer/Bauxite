#ifndef __PLAYER__H__
#define __PLAYER__H__

#include "raylib.h"
#include "../data/monsters.h"

typedef struct {
    int currentMonsterIndex;
    monsterTier currentTier;
    int monsterX;
    int monsterY;
} playerModel;

extern playerModel player;

void initPlayer();

#endif  //!__PLAYER__H__