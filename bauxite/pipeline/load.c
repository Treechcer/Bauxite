#include "../player/player.h"
#include "../game/game.h"
#include "../data/monsters.h"
#include "../player/player.h"
#include "../animations/animation.h"
#include "../animations/sound.h"
#include "../animations/sprites.h"
#include "../libs/keyboard.h"

void load(){
    initMonsters();
    initPlayer();
    initAnimations();
    initSound();
    initSprites();
    initKeyboard();
}