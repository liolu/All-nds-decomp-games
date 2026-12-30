/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 MIi_CpuCopy16(void *, void *, s32);
extern DisplayWork *gDisplay;

typedef struct {
    u8 unk_0[0x368];
    u8 pal[0x4B0];
} PaletteBlock;

void TensouICON_pallet_B(void *srcPalette, void *dstSlot, s32 unused) {
    s32 dstNo;
    s32 srcNo;
    u16 color;
    PaletteBlock *display;

    srcNo   = srcPalette;
    dstNo   = dstSlot;
    display = (PaletteBlock *) ((u8 *) gDisplay);
    color   = gDisplay->areaIconPalette;
    if (gDisplay->unk_608_0 == 1) {
        MIi_CpuCopy16((u8 *) display->pal + 0x4B0 + ((srcNo + gDisplay->unk_A1C) << 5),
                      gDisplay->subObjPalette + ((color + dstNo) << 5), 0x20);
    }
    display = (PaletteBlock *) ((u8 *) gDisplay);
    MIi_CpuCopy16((u8 *) display->pal + 0x4B0 + ((srcNo + gDisplay->unk_A1C) << 5),
                  (u8 *) display->pal + 0x4B0 + ((color + dstNo) << 5), 0x20);
}
