/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DC_FlushAll();
s32 GX_BeginLoadOBJExtPltt();
s32 GX_EndLoadOBJExtPltt();
s32 ExtObjPaletteTransSub(s32);

void ExtObjPaletteTrans(void) {
    if (gBattle->extObjPaletteTransfers != 0) {
        GX_BeginLoadOBJExtPltt();
        DC_FlushAll();
        ExtObjPaletteTransSub(gBattle->extObjPaletteTransfers);
        GX_EndLoadOBJExtPltt();
        gBattle->extObjPaletteTransfers = 0;
    }
}
