/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void StopClearTimer(void) {
    gBattle->eventFlags &= ~0x1000;
}
