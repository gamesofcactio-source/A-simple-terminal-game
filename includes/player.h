#pragma once

struct player {
    int x;
    int y;
    char skin;
    void move(char input, struct map *m);
};
