#include "../../includes/player.h"
#include "../../includes/map.h"
#include <ncurses.h>

void player::move(char input, struct map *m) {
    if (input == 'd' && m->map[x][y + 1] != m->wall) y++;
    if (input == 'a' && m->map[x][y - 1] != m->wall) y--;
    if (input == 'w' && m->map[x - 1][y] != m->wall) x--;
    if (input == 's' && m->map[x + 1][y] != m->wall) x++;
}
