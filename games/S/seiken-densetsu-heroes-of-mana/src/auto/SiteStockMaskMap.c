/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void *covertVCtoPlane1bit(s32);
s32 compressPlane(void *, s32, s32 *);

void SiteStockMaskMap(void) {
    s32 compSize;

    gBattle->fogMask          = covertVCtoPlane1bit(0x06208000);
    gBattle->fogMaskStored_s8 = 1;
    gBattle->fogMapData       = compressPlane(((void *) gBattle->fogMask), 0x1800, &compSize);
    gBattle->sightMaskData    = compressPlane(((u8 *) gBattle) + 0x540, 0x140, &compSize);
}
