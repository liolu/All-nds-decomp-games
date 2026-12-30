/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 useVram : 1;
    u32 rest : 31;
} ScreenPaletteFlag;
typedef struct {
    ScreenPaletteFlag flag;
    u8 unk_004[4];
    u8 *vramPalette;
    u8 unk_00C[0x210 - 0xC];
    u8 palette[0x412 - 0x210];
    s16 paletteNo;
    u8 unk_414[0x4AA - 0x414];
    u16 usedMask;
    u8 unk_4AC[4];
} ScreenPalette;
typedef struct {
    u8 unk_000[0x158];
    ScreenPalette screens[2];
} DisplayPalettes;
extern void MIi_CpuCopy16(void *, void *, s32);
extern s16 SearchCanUseObjPalNo(s32, u16);
extern u8 data_020328e4[];
extern DisplayPalettes *gDisplay;

void KihonPalTrans(void) {
    s32 i;
    s32 screenOfs;
    s16 paletteNo;

    for (i = 0; i < 2; i++) {
        screenOfs                      = i * 0x4B0;
        paletteNo                      = SearchCanUseObjPalNo(1, i);
        gDisplay->screens[i].paletteNo = paletteNo;
        *(u16 *) ((u8 *) (screenOfs + (s32) gDisplay) + 0x602) |= 1 << paletteNo;
        if (gDisplay->screens[i].flag.useVram == 1) {
            MIi_CpuCopy16(data_020328e4, gDisplay->screens[i].vramPalette + (paletteNo << 5), 0x20);
        } else {
            MIi_CpuCopy16(data_020328e4, gDisplay->screens[i].palette + (paletteNo << 5), 0x20);
        }
    }
}
