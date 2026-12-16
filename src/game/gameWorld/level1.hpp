#pragma once

#include "raylib.h"
#include "rlgl.h"

#ifndef BOTCHJOB_ASSETS_DIR
#define BOTCHJOB_ASSETS_DIR "src/game/assets"
#endif

class Level1 {
private:
    Model room{};
    bool loaded = false;

public:
    void Update() {
    }

    void Draw() {
        if (!loaded) {
            room = LoadModel(BOTCHJOB_ASSETS_DIR "/level1/tempRoom.obj");
            loaded = true;
        }
        rlDisableBackfaceCulling();
        DrawModel(room, {0, 0, 0}, 1.0f, WHITE);
        rlEnableBackfaceCulling();
    }

    ~Level1() {
        if (loaded) {
            UnloadModel(room);
        }
    }
};
