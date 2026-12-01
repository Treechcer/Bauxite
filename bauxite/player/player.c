#include "player.h"
#include "../data/monsters.h"
#include "../game/game.h"
#include "../animations/animation.h"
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
}

void monsterEvolve(){
    if (player.currentTier < TIERTHATSHOULDNEVEHAPPEN - 1){
        if (player.currentTier == BABY){
            dynamicFrame frames;
            frame f = {.frameTime = 0, .frame = {
                {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, },
                {0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 1, 0, 0, 0, 0, },
                {0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, }
            }};
            DYN_PUSH(f, frames)
            f = (frame){.frameTime = 0, .frame = {
                {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, },
                {0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, },
                {0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, },
                {0, 0, 0, 0, 1, 0, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, },
                {0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0, },
                {0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, },
                {0, 0, 0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, },
                {0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 0, },
                {0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 1, 0, 1, 0, 0, 0, },
                {0, 0, 0, 1, 0, 0, 0, 0, 1, 1, 0, 0, 1, 0, 0, 0, },
                {0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, },
                {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, }
            }};
            DYN_PUSH(f, frames)
            animation anim = {.currentFrameTime = 0, .frameIndex = 0, .posX = player.monsterX, .posY = player.monsterY, .frames = frames, .frameOder = {0, 1, 0}};
            
        }
        player.currentTier++;
    }
}

void playerUpdate(float dt){
    player.timeWithMonster += dt;
    player.lastTickHunger += dt;
    player.lastTickHappiness += dt;
    player.lastMove += dt;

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

    if (player.lastMove >= monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].timeToMove && monsters.items[player.currentMonsterIndex].dynamicPart.items[player.currentTier].timeToMove > 0){
        if (player.monsterX + 16 >= CANVAS_X_SIZE){
            player.moveDir = LEFT;
        }
        if (player.monsterX <= 0){
            player.moveDir = RIGHT;
        }
        
        player.lastMove = 0;
        player.monsterX += player.moveDir;
    }
}