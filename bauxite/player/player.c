#include "player.h"
#include "../data/monsters.h"
#include "../game/game.h"
#include "../animations/animation.h"
#include "../animations/sound.h"
#include <stdlib.h>

playerModel player;

void initPlayer(){
    player.currentMonsterIndex = 0;
    player.currentTier = EGG;
    player.monsterX = 4;
    player.monsterY = 4;
    player.timeWithMonster = 0;
    player.moveDir = RIGHT;
    player.timeToMove = 1;
    player.lastMove = 0;
    player.animationRunIndexMonster = -1;
    player.stepCount = 0;
    player.monsterHunger = 4;
}

void monsterEvolve(float dt){
    if (player.currentTier < TIERTHATSHOULDNEVEHAPPEN - 1){
        if (player.currentTier == EGG){
            player.animationRunIndexMonster = noGamePauseAnimate(0, dt, MAINGAME);
            //addToSoundQue(0, 0.4);
        }
        player.currentTier++;
    }
}

void playerUpdate(float dt){
    player.animationRunIndexMonster = getAnimationArrayIndex(0);

    if (player.animationRunIndexMonster != -1){
        return;
    }

    player.timeWithMonster += dt;
    player.lastTickHunger += dt;
    player.lastTickHappiness += dt;
    player.lastMove += dt;

    if (player.timeWithMonster > monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].time){
        player.timeWithMonster = 0;
        monsterEvolve(dt);
    }
    if (player.lastTickHappiness > monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].happinessSpeed){
        player.lastTickHappiness = 0;
        player.monsterHappiness -= 1;
    }
    if (player.lastTickHunger > monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].hungerSpeed){
        //printf("%f %i\n", player.lastTickHunger, player.monsterHunger);
        player.lastTickHunger = 0;
        player.monsterHunger -= 1;
    }

    if (player.lastMove >= monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].timeToMove && monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].timeToMove > 0){
        if (player.monsterX + 16 >= CANVAS_X_SIZE){
            player.moveDir = LEFT;
        }
        if (player.monsterX <= 0){
            player.moveDir = RIGHT;
        }
        
        player.stepCount++;
        player.lastMove = 0;
        player.monsterX += player.moveDir;

        if (player.stepCount % 2 == 0){
            addToSoundQue(1, 0);
        }
    }
}