/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseObjPaletteTransSubByNoAndSize(void *, s32, s32);

void ReleaseObjPaletteTransByNoAndSize(void *address, void *size) {
    s32 palAddress;
    s32 palSize;

    palAddress = address;
    palSize    = size;
    if (gBattle->objPaletteTransfers != 0) {
        ReleaseObjPaletteTransSubByNoAndSize(((u8 *) gBattle) + 0x4BC, palAddress, palSize);
    }
}
