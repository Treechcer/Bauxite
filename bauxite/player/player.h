#ifndef __PLAYER__H__
#define __PLAYER__H__

#include "raylib.h"
#include "../data/monsters.h"

typedef struct {
    int currentMonsterIndex;
    monsterTier currentTier;
    int monsterX;
    int monsterY;
    float timeWithMonster;
    int monsterHappiness;
    int monsterHunger;

    float lastTickHunger;
    float lastTickHappiness;
} playerModel;

extern playerModel player;

void initPlayer();
void playerUpdate(float dt);

#endif  //!__PLAYER__H__