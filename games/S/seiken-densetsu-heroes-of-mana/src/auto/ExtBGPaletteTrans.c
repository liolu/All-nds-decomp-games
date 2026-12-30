/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DC_FlushAll();
s32 GX_BeginLoadBGExtPltt();
s32 GX_EndLoadBGExtPltt();
s32 ExtBGPaletteTransSub(s32);

void ExtBGPaletteTrans(void) {
    if (gBattle->extBgPaletteTransfers != 0) {
        GX_BeginLoadBGExtPltt();
        DC_FlushAll();
        ExtBGPaletteTransSub(gBattle->extBgPaletteTransfers);
        GX_EndLoadBGExtPltt();
        gBattle->extBgPaletteTransfers = 0;
    }
}
