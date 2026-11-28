#include "player.h"
#include "../game/game.h"
#include "raylib.h"
#include <math.h>

#define WALK_SPEED 20.0f
#define BASE_FALL_SPEED 10.0f
#define MAX_FALL_SPEED 2.5f
#define FALL_RAMPUP 7.5f
#define FALLOFF_SPEED 2.3f
#define MIN_FALLOFF 0.3f

player playerData;
float cameraYaw = 0.0f;   
float cameraPitch = 0.0f;

float currentFallSpeed = BASE_FALL_SPEED;
float fallDebuff = 1;

void loadPlayer(){
    playerData.camera.position = (Vector3) {0, 10, 0};
    playerData.camera.target = (Vector3) {0, 0, 0};
    playerData.camera.up = (Vector3) {0, 1, 0};
    playerData.camera.fovy = 45;
    playerData.camera.projection = CAMERA_PERSPECTIVE;

    playerData.oSize.height = 2;
    playerData.oSize.width = 2;
    playerData.oSize.length = 6;
}

void playerFall(float dt, int fall){
    if (fall == 0){
        currentFallSpeed = BASE_FALL_SPEED;
        fallDebuff = 1;

        return;
    }

    currentFallSpeed = (currentFallSpeed) + (FALL_RAMPUP * fallDebuff) * dt;
    fallDebuff -= fmax(dt / FALLOFF_SPEED, MIN_FALLOFF);

    playerData.camera.position.y -= currentFallSpeed * dt;
}

void updateCamera(float dt) {
    cameraYaw -= GetMouseDelta().x * dt * game.settings.mouseSensitivity;
    cameraPitch -= GetMouseDelta().y * dt * game.settings.mouseSensitivity;

    if (cameraPitch > 1.55f) {
        cameraPitch = 1.55f;
    }
    if (cameraPitch < -1.55f) {
        cameraPitch = -1.55f;
    }

    Vector3 mv = {cosf(cameraPitch) * sinf(cameraYaw), sinf(cameraPitch), cosf(cameraPitch) * cosf(cameraYaw)};

    playerData.camera.target = (Vector3){playerData.camera.position.x + mv.x, playerData.camera.position.y + mv.y, playerData.camera.position.z + mv.z};
}

void updateMovement(float dt) {
    Vector3 forward = {sinf(cameraYaw), 0.0f, cosf(cameraYaw)};
    Vector3 right = {-cosf(cameraYaw), 0.0f, sinf(cameraYaw)};

    Vector3 mv = {0.0f, 0.0f, 0.0f};

    if (IsKeyDown(KEY_W)) {
        mv.x += forward.x * WALK_SPEED * dt;
        mv.z += forward.z * WALK_SPEED * dt;
    }
    if (IsKeyDown(KEY_S)) {
        mv.x -= forward.x * WALK_SPEED * dt;
        mv.z -= forward.z * WALK_SPEED * dt;
    }
    if (IsKeyDown(KEY_D)) {
        mv.x += right.x * WALK_SPEED * dt;
        mv.z += right.z * WALK_SPEED * dt;
    }
    if (IsKeyDown(KEY_A)) {
        mv.x -= right.x * WALK_SPEED * dt;
        mv.z -= right.z * WALK_SPEED * dt;
    }

    playerData.camera.position.x += mv.x;
    playerData.camera.position.z += mv.z;

    playerData.camera.target.x += mv.x;
    playerData.camera.target.z += mv.z;
}

void updatePlayer(float dt){
    updateCamera(dt);
    updateMovement(dt);
}