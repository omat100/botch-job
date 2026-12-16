#pragma once

#include "raylib.h"

class Level1 {
private:
    Model room;

public:
    Level1() {
        room = LoadModel("../assets/level/basicRoom.obj");
    }

    void Update() {
    }

    void Draw() {
        DrawModel(room, {0, 0, 0}, 1.0f, WHITE);
    }

    ~Level1() {
        UnloadModel(room);
    }
};
