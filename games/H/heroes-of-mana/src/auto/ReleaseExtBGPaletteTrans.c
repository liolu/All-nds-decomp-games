/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseExtBGPaletteTransSub();

void ReleaseExtBGPaletteTrans(void) {
    if (gBattle->extBgPaletteTransfers != 0) {
        ReleaseExtBGPaletteTransSub();
        gBattle->extBgPaletteTransfers = 0;
    }
}
