#ifndef __GAME__H__
#define __GAME__H__

#include "../levels/levelLoader.h"

typedef struct {
    const int screenWidth;
    const int screenHeight;
    dynamicLevelU currentLevel;
} gameData;

void initGame();

extern gameData game; 

#endif  //!__GAME__H__