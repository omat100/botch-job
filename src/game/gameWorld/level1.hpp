#pragma once

#include "raylib.h"

class Level1 {
private:
    Model room{};
    bool loaded = false;

public:
    void Update() {
    }

    void Draw() {
        if (!loaded) {
            room = LoadModel("../src/game/assets/level1/tempRoom.obj");
            loaded = true;
        }
        DrawModel(room, {0, 0, 0}, 1.0f, WHITE);
    }

    ~Level1() {
        if (loaded) {
            UnloadModel(room);
        }
    }
};
