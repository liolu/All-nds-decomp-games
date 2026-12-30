/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseExtObjPaletteTransSub();

void ReleaseExtObjPaletteTrans(void) {
    if (gBattle->extObjPaletteTransfers != 0) {
        ReleaseExtObjPaletteTransSub();
        gBattle->extObjPaletteTransfers = 0;
    }
}
