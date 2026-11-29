#include "monsters.h"
#include <stdlib.h>

dynamicMonster monsters;

void initMonsters(){
    dynamicPart parts = {0};
    monsterPart p = (monsterPart){.monsterTier = EGG,
        .canvas =  {
            {0, 0, 0, 1, 1, 1, 1, 1, 0, 0},
            {0, 0, 1, 0, 0, 0, 0, 0, 1, 0},
            {0, 1, 0, 0, 0, 0, 0, 0, 0, 1},
            {1, 0, 0, 1, 1, 0, 0, 0, 0, 1},
            {1, 0, 1, 0, 0, 1, 0, 0, 0, 1},
            {1, 0, 1, 0, 0, 1, 0, 0, 0, 1},
            {1, 0, 0, 1, 1, 0, 0, 0, 0, 1},
            {1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
            {1, 0, 0, 0, 1, 1, 0, 0, 0, 1},
            {1, 0, 0, 1, 0, 0, 1, 0, 0, 1},
            {1, 0, 0, 1, 0, 0, 1, 0, 0, 1},
            {1, 0, 0, 0, 1, 1, 0, 0, 1, 0},
            {0, 1, 0, 0, 0, 0, 0, 1, 0, 0},
            {0, 0, 1, 1, 1, 1, 1, 0, 0, 0}
        }
    };

    DYN_PUSH(p, parts)

    monster mon = (monster){.id = 1, .maxTier = EGG, .name = "monsterTest", .dynamicPart = parts};
    DYN_PUSH(mon, monsters);
}