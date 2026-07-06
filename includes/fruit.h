#pragma once

enum Fruitstate { Consumed, NotConsumed };

struct fruit {
    char skin;
    int x, y;
    int counter{0};
    Fruitstate curentState;
    void state(struct player *p, struct map *m);
};
