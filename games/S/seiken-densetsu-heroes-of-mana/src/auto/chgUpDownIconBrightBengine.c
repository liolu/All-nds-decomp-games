/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 UpDownColor(void *, s32, s32, s32);
extern DisplayWork *gDisplay;

void chgUpDownIconBrightBengine(s32 unused) {
    s32 palNo;
    s32 i;

    if (gDisplay->areaIconPalette != 0) {
        i = 0;
        do {
            palNo = gDisplay->areaIconPalette + i;
            UpDownColor(((u8 *) gDisplay) + 0x818 + (palNo << 5), gDisplay->subObjPalette + (palNo << 5), gBattle->frame, 0xF);
            i += 1;
        } while (i < 4);
    }
}
