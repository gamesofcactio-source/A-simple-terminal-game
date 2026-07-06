#include "../../includes/utility.h"
#include "../../includes/enemy.h"
#include "../../includes/map.h"
#include <cstdlib>
#include <ctime>

void srand() { srand((time(NULL))); }

void settingFirstTarget(struct enemy *e, struct map *m) {
  e->targetX = (rand() % (m->MAP_LENGTH - 2)) + 1;
  e->targetY = (rand() % (m->MAP_WIDHT - 2)) + 1;
}
