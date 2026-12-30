/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteComObj(void *);

void cameraTargetIconOFF(void) {
    gBattle->eventFlags |= 0x400;
    if (gBattle->cameraIcon != 0) {
        deleteComObj(((u8 *) gBattle) + 0x794);
        gBattle->cameraIcon = 0;
    }
}
