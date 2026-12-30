/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct UnitListScreen {
    u32 unk_0;
    u32 unk_4_0 : 23;
    u32 selectedListUnit : 4;
    u32 unk_4_27 : 5;
    u8 unk_8[0x2dc];
    struct {
        s32 pal;
        s32 unk_4;
        s32 unk_8;
    } palettes[16];
} UnitListScreen;
void SetExtObjPaletteData(s32, s32, s32, s32);
extern UnitListScreen *gShipScreen;
void changeUnitListSel(s32 unitNo) {
    s32 oldSel;
    oldSel = gShipScreen->selectedListUnit;
    if (oldSel != 0) {
        if (gShipScreen->palettes[oldSel].pal != 0) {
            SetExtObjPaletteData(gShipScreen->palettes[oldSel].pal, (oldSel + 0x2f) << 5, 0x20, 0);
        }
        gShipScreen->selectedListUnit = 0;
    }
    if (unitNo != 0) {
        gShipScreen->selectedListUnit = unitNo;
    }
}
