#ifndef __MONSTERS__H__
#define __MONSTERS__H__

#include "../libs/dynamicArrays.h"
#define MAXCANVAS 16

typedef enum {
    EGG = 0,
    BABY,
    YOUNGLING,
    ADULT,
    TIERTHATSHOULDNEVEHAPPEN,
} monsterTier;

typedef struct {
    monsterTier monsterTier;
    int canvas[MAXCANVAS][MAXCANVAS];
    float time;
    float hungerSpeed; //seconds per tick down
    float happinessSpeed;
    float timeToMove;
} monsterPart;

STRUCT_DYNAMIC_ARR_MACRO(monsterPart, dynamicPart)

typedef struct {
    dynamicPart dynamicPart;
    monsterTier maxTier;
    int id;
    char* name;
} monster;

STRUCT_DYNAMIC_ARR_MACRO(monster, dynamicMonster)

extern dynamicMonster monsters;

void initMonsters(void);
void updateMonster(float dt);

#endif  //!__MONSTERS__H__