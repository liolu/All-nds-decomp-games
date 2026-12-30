/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"

int SetNowDownId_i(int, int, int);
int SetNowDownId_i2(int x, int y, Unit *unit) {
    int levels = SetNowDownId_i(x, y, unit->levelMask);
    if (unit->collisionType != 3 && unit->collisionType != 5) {
        levels &= ~1;
    }
    return levels;
}
