/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 unk_0[0x34c];
    u8 iconPalettes[2][8];
} ShipPaletteView;

extern DisplayWork *gDisplay;
extern ShipPaletteView *gShipScreen;
extern u8 *ReadShipsFile(s32, s32, s32 *);
extern void DC_FlushAll(void);
extern s32 SearchCanUseObjPalNo(u16, u16);
extern void GX_LoadOBJPltt(void *, s32, s32);
extern void GXS_LoadOBJPltt(void *, s32, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);

void IconPalTransInShip(s32 fileNo, s32 screen, s32 slot) {
    s32 size;
    s32 palette;
    u8 *file;
    u16 i;

    file = ReadShipsFile(0, fileNo, &size);
    DC_FlushAll();
    palette                                 = SearchCanUseObjPalNo(size / 32, screen);
    gShipScreen->iconPalettes[screen][slot] = palette;
    for (i = 0; i < size / 32; i++) {
        gDisplay->unk_368[screen].mask |= 1 << (palette + i);
    }
    if (screen == 0) {
        GX_LoadOBJPltt(file, palette << 5, size);
    } else {
        GXS_LoadOBJPltt(file, palette << 5, size);
    }
    MIi_CpuCopy16(file, gDisplay->unk_368[screen].plt + palette * 32, size);
    if (file != NULL) {
        OS_FreeToHeap(0, -1, file);
    }
}
