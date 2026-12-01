#include "../game/game.h"
#include "../player/player.h"
#include "../animations/animation.h"

void update(float dt){
    updateGame(dt);
    playerUpdate(dt);
    updateMonster(dt);

    runAnim(dt);
}