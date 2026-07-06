#pragma once

struct map {
    char wall = '#';
    char space = '.';
    static constexpr int MAP_WIDHT = 30; // constexpr tell the compiler to evaluate this at compile time
                                         // rather that runtime.
    static constexpr int MAP_LENGTH = 20;
    char map[MAP_LENGTH][MAP_WIDHT];
    void creating();
    void build();
    void firstRendering();
    void eraseMap();
};
