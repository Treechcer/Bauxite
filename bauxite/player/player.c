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
    player.lastTickHunger += dt;
    player.lastTickHappiness += dt;

    if (player.timeWithMonster > monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].time){
        player.timeWithMonster = 0;
        monsterEvolve();
    }
    if (player.lastTickHappiness > monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].happinessSpeed){
        player.lastTickHappiness = 0;
        player.monsterHappiness -= 1;
    }
    if (player.lastTickHunger > monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].hungerSpeed){
        player.lastTickHunger = 0;
        player.monsterHunger -= 1;
    }
}