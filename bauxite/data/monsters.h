#ifndef __MONSTERS__H__
#define __MONSTERS__H__

#include "../libs/dynamicArrays.h"
#define MAXCANVAS 16

typedef enum { //This will be used for breeding later? (to choose from combiantions valid descendent)
    ELEMENT_FIRE = 1,
    ELEMENT_WIND,
    ELEMENT_GROUND,
    ELEMENT_COUNT,
} ElementType;

typedef enum {
    EGG = 0,
    BABY,
    YOUNGLING,
    ADULT,
    TIERTHATSHOULDNEVEHAPPEN,
} monsterTier;

typedef struct {
    monsterTier monsterTier;
    ElementType elementType;
    int canvas;//[MAXCANVAS][MAXCANVAS]; //index of sprite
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