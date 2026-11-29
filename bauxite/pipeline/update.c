#include "../game/game.h"
#include "../player/player.h"

void update(float dt){
    playerUpdate(dt);
    game.timeData += dt;
}