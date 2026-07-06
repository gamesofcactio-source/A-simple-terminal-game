#include "../../includes/map.h"
#include <ncurses.h>
#include <chrono>
#include <thread>
void map::creating() {
    for (int i = 0; i < MAP_LENGTH; i++) {
        for (int j = 0; j < MAP_WIDHT; j++) {
            if (i == 0 || j == 0 || i == MAP_LENGTH - 1 || j == MAP_WIDHT - 1) {
                map[i][j] = wall;
            } else {
                map[i][j] = space;
            }
        }
    }
}

void map::firstRendering() {
    for (int i = 0; i < MAP_LENGTH; i++) {
        for (int j = 0; j < MAP_WIDHT; j++) {
            mvaddch(i, j, map[i][j]);
            refresh();
            std::this_thread::sleep_for(std::chrono::milliseconds(1));
        }
    }
}
void map::build() {
    for (int i = 0; i < MAP_LENGTH; i++) {
        for (int j = 0; j < MAP_WIDHT; j++) {
            mvaddch(i, j, map[i][j]);
        }
    }
}

void map::eraseMap(){
     std::this_thread::sleep_for(std::chrono::milliseconds(500));
     for (int i = 0; i < MAP_LENGTH; i++) {
        for (int j = 0; j < MAP_WIDHT; j++) {
            mvaddch(i, j,' ');
            refresh();
            std::this_thread::sleep_for(std::chrono::milliseconds(5));
        }
    }
   
}
