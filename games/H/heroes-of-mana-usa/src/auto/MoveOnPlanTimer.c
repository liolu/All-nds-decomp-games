/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void MoveOnPlanTimer(void) {
    gBattle->bits_D4 |= 0x10000;
}
