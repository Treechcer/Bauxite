#include "../player/player.h"
#include "../game/game.h"
#include "../data/monsters.h"
#include "../player/player.h"
#include "../animations/animation.h"

void load(){
    initMonsters();
    initPlayer();
    initAnimations();
}