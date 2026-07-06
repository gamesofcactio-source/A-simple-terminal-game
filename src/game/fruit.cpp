#include "../../includes/fruit.h"
#include "../../includes/map.h"
#include "../../includes/player.h"
#include <cstdlib>
#include <ncurses.h>

void fruit::state(struct player *p, struct map *m) {
    switch (curentState) {
        case Fruitstate::Consumed: {
            x = (rand() % (m->MAP_LENGTH - 2)) + 1;
            y = (rand() % (m->MAP_WIDHT - 2)) + 1;
            curentState = Fruitstate::NotConsumed;
            break;
        }
        case Fruitstate::NotConsumed: {
            if (x == p->x && y == p->y) {
                counter++;
                curentState = Fruitstate::Consumed;
            }
            break;
        }
    }
}
