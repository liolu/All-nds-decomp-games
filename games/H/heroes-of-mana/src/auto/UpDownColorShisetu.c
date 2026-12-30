/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

s32 OS_AllocFromHeap(s32, s32, s32);
s32 SetExtObjPaletteData(s32, s32, s32, s32);
s32 UpDownColor(s32, s32, s32, s32);

void UpDownColorShisetu(void) {
    s32 palette;
    u32 boardPos;

    boardPos = gShipScreen->selectedPos;
    if ((boardPos != 0) && (M2C_FIELD(((boardPos * 0x14) + (s32) ((u8 *) gShipScreen)), s32 *, 0x3C) != 0)) {
        palette = OS_AllocFromHeap(0, -1, 0x20);
        UpDownColor(M2C_FIELD(((gShipScreen->selectedPos * 0x14) + (s32) ((u8 *) gShipScreen)), s32 *, 0x3C), palette,
                    gShipScreen->frame, 0xF);
        SetExtObjPaletteData(palette, (gShipScreen->selectedPos - 1) << 5, 0x20, 1);
    }
}
