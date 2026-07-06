#include "../../includes/enemy.h"
#include "../../includes/utility.h"
#include "../../includes/map.h"
#include "../../includes/player.h"
#include <chrono>
#include <cstdlib>

void enemy::moving() {
    frameCount++;
    if (frameCount >= enemyDelay) {
        frameCount = 0;

        if (targetX > x) {
            x++;
        } else if (targetX < x) {
            x--;
        }

        if (targetY > y) {
            y++;
        } else if (targetY < y) {
            y--;
        }
    }
}

void enemy::state(struct map *m, struct player *p) {

    auto currentTime = std::chrono::steady_clock::now();

    switch (currentState) {
        case Enemystate::Roaming: {
            float distanceX = std::abs(x - targetX);
            float distanceY = std::abs(y - targetY);

            if (distanceX < 0.1 && distanceY < 0.1) {
                targetX = (rand() % (m->MAP_LENGTH - 2)) + 1;
                targetY = (rand() % (m->MAP_WIDHT - 2)) + 1;
            }

            if (p->x == x || p->y == y) {
                currentState = Enemystate::Chasing;
                chaseStartTime = currentTime;
            }
            break;
        }

        case Enemystate::Chasing: {
            targetX = p->x;
            targetY = p->y;
            if (x != p->x || y != p->y) {
                elapsed = currentTime - chaseStartTime;
                if (elapsed.count() >= 5.0f) {
                    currentState = Enemystate::Roaming;
                    targetX = (rand() % m->MAP_LENGTH - 2) + 1;
                    targetY = (rand() % m->MAP_WIDHT - 2) + 1;
                }
            }
            break;
        }
  }
}
bool enemy::kill(struct player *p){
    float distanceX = std::abs(p->x - x);
    float distanceY = std::abs(p->y - y);

    if(distanceX < 0.1 && distanceY < 0.1 ){
        return true;
    }
    else{
        return false;
    }
}
