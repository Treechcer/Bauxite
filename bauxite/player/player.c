#include "player.h"
#include "../data/monsters.h"

playerModel player;

void initPlayer(){
    player.currentMonsterIndex = 0;
    player.currentTier = EGG;
    player.monsterX = 4;
    player.monsterY = 4;
    player.timeWithMonster = 0;
}

void monsterEvolve(){
    if (player.currentTier < TIERTHATSHOULDNEVEHAPPEN - 1){
        player.currentTier++;
    }
}

void playerUpdate(float dt){
    player.timeWithMonster += dt;

    if (player.timeWithMonster > monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].time){
        player.timeWithMonster = 0;
        monsterEvolve();
    }
}