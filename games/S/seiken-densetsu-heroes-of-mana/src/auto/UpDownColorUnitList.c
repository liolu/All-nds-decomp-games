/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"

s32 OS_AllocFromHeap(s32, s32, s32);
s32 SetExtObjPaletteData(s32, s32, s32, s32);
s32 UpDownColor(s32, s32, s32, s32);

void UpDownColorUnitList(void) {
    s32 palette;
    u32 listIndex;

    listIndex = gShipScreen->selectedListUnit;
    if ((listIndex != 0) && (M2C_FIELD(((listIndex * 0xC) + (s32) ((u8 *) gShipScreen)), s32 *, 0x2E4) != 0)) {
        palette = OS_AllocFromHeap(0, -1, 0x20);
        UpDownColor(M2C_FIELD(((gShipScreen->selectedListUnit * 0xC) + (s32) ((u8 *) gShipScreen)), s32 *, 0x2E4), palette,
                    gShipScreen->frame, 0xF);
        SetExtObjPaletteData(palette, (gShipScreen->selectedListUnit + 0x2F) << 5, 0x20, 1);
    }
}
