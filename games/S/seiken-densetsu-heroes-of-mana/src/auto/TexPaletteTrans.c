/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DC_FlushAll();
s32 GX_BeginLoadTexPltt();
s32 GX_EndLoadTexPltt();
s32 TexPaletteTransSub(s32);

void TexPaletteTrans(void) {
    if (gBattle->texPaletteTransfers != 0) {
        GX_BeginLoadTexPltt();
        DC_FlushAll();
        TexPaletteTransSub(gBattle->texPaletteTransfers);
        GX_EndLoadTexPltt();
        gBattle->texPaletteTransfers = 0;
    }
}
