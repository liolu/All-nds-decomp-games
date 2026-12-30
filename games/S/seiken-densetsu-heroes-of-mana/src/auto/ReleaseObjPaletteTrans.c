/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseObjPaletteTransSub();

void ReleaseObjPaletteTrans(void) {
    if (gBattle->objPaletteTransfers != 0) {
        ReleaseObjPaletteTransSub();
        gBattle->objPaletteTransfers = 0;
    }
}
