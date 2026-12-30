/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DC_FlushAll();
s32 ObjPaletteTransSub(s32);

void ObjPaletteTrans(void) {
    if (gBattle->objPaletteTransfers != 0) {
        DC_FlushAll();
        ObjPaletteTransSub(gBattle->objPaletteTransfers);
        gBattle->objPaletteTransfers = 0;
    }
}
