/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void cameraTargetIconON(void) {
    gBattle->eventFlags &= ~0x400;
}
