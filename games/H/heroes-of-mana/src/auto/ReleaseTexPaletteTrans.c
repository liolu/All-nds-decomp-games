/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseTexPaletteTransSub();

void ReleaseTexPaletteTrans(void) {
    if (gBattle->texPaletteTransfers != 0) {
        ReleaseTexPaletteTransSub();
        gBattle->texPaletteTransfers = 0;
    }
}
