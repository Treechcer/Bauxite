#include "player.h"
#include "../data/monsters.h"

playerModel player;

void initPlayer(){
    player.currentMonsterIndex = 0;
    player.currentTier = EGG;
    player.monsterX = 4;
    player.monsterY = 4;
}