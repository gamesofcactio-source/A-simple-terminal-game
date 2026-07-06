#pragma once

#include <chrono>

enum Enemystate { Chasing, Roaming };

struct enemy {
    int x, y;
    char skin;
    int enemyDelay;
    int frameCount{0};
    int targetX, targetY;
    std::chrono::steady_clock::time_point chaseStartTime;
    std::chrono::duration<float> elapsed;
    Enemystate currentState;
    void state(struct map *m, struct player *p);
    void moving();
    bool kill(struct player *p);
};
