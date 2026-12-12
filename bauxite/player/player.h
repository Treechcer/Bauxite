#ifndef __PLAYER__H__
#define __PLAYER__H__

#include "raylib.h"
#include "../data/monsters.h"
#include "../libs/time.h"

typedef enum{
    LEFT = -1,
    RIGHT = 1,
} moveDir;

typedef struct {
    int currentMonsterIndex;
    monsterTier currentTier;
    int monsterX;
    int monsterY;
    float timeWithMonster;
    int monsterHappiness; //MAX = 4?
    int monsterHunger; //MAX = 4?

    float lastTickHunger;
    float lastTickHappiness;

    moveDir moveDir;
    float timeToMove;
    float lastMove;
    int stepCount;

    int animationRunIndexMonster;
} playerModel;

extern playerModel player;

void initPlayer();
void playerUpdate(float dt);

#endif  //!__PLAYER__H__