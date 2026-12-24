#include "monsters.h"
#include <stdlib.h>
#include "../game/game.h"
#include "../player/player.h"
#include "../animations/sprites.h"

dynamicMonster monsters;

void updateMonster(float dt){

}

void initMonsters(){
    dynamicPart parts = {0};
    monsterPart p = (monsterPart){.monsterTier = EGG,
        .canvas = 4,
        .time = 5,
        .hungerSpeed = 1,
        .happinessSpeed = 1,
        .timeToMove = -1,
    };
    DYN_PUSH(p, parts)

    p = (monsterPart){.monsterTier = BABY,
        .canvas = 5,
        .time = 5,
        .hungerSpeed = 1,
        .happinessSpeed = 1,
        .timeToMove = 0.5,
    };
    DYN_PUSH(p, parts)

    p = (monsterPart){.monsterTier = YOUNGLING,
        .canvas = 6,
        .time = 5,
        .hungerSpeed = 1,
        .happinessSpeed = 1,
        .timeToMove = 0.5,
    };
    DYN_PUSH(p, parts)

    p = (monsterPart){.monsterTier = ADULT,
        .canvas = 7,
        .time = 5,
        .hungerSpeed = 1,
        .happinessSpeed = 1,
        .timeToMove = 0.5,
    };
    DYN_PUSH(p, parts)

    monster mon = (monster){.id = 1, .maxTier = EGG, .name = "monsterTest", .dynamicPart = parts,};
    DYN_PUSH(mon, monsters);
}