/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"
extern void SetExtBGPaletteData(int, int, int, int);
extern void SetExtObjPaletteData(int, int, int, int);

void changeShisetuPosBoard(u32 v) {
    if (gShipScreen->selectedPos != 0) {
        SetExtBGPaletteData(gShipScreen->boardPalette, ((gShipScreen->selectedPos - 1) << 5) + 0x4080, 0x20, 0);
        SetExtBGPaletteData(gShipScreen->boardPalette, ((gShipScreen->selectedPos - 1) << 5) + 0x6080, 0x20, 0);
        {
            u32 p = gShipScreen->selectedPos;
            int q = *(int *) ((char *) gShipScreen + p * 0x14 + 0x3c);
            if (q != 0) {
                SetExtObjPaletteData(q, (p - 1) << 5, 0x20, 0);
            }
        }
        gShipScreen->selectedPos = 0;
    }
    if (v != 0) {
        gShipScreen->selectedPos = v;
        SetExtBGPaletteData(gShipScreen->boardPaletteSel, ((gShipScreen->selectedPos - 1) << 5) + 0x4080, 0x20, 0);
        SetExtBGPaletteData(gShipScreen->boardPaletteSel, ((gShipScreen->selectedPos - 1) << 5) + 0x6080, 0x20, 0);
    }
}
