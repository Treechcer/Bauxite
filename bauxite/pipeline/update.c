#include "../game/game.h"
#include "../player/player.h"
#include "../animations/animation.h"
#include "../animations/sound.h"

void update(float dt){
    updateGame(dt);
    playerUpdate(dt);
    updateMonster(dt);

    soundUpdate(dt);
    runAnim(dt);
}