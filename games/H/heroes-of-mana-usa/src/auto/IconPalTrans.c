/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 rest : 31;
} ObjPaletteFlag;

extern u8 *gDisplay;
extern u16 data_ov003_020a990c[];

s32 SearchCanUseObjPalNo(u32, u16);
void MIi_CpuCopy16(void *, void *, s32);
void TensouICON_pallet_B(u16, s32);
void OS_FreeToHeap(u32, s32, void *);
void *getIconObjPalData(s32 *, s32);

void IconPalTrans(void) {
    s32 screenOfs;
    s32 paletteNo;
    u16 j;
    s32 screenNo;
    void *paletteData;
    s32 palSize;
    s32 i;
    u16 n;
    s32 paletteNo2;
    u8 *screen;

    paletteData = getIconObjPalData(&palSize, 0);
    screenNo    = 0;
    screenOfs   = 0;
    do {
        paletteNo = SearchCanUseObjPalNo(GET_BITS((palSize + ((u32) (palSize >> 4) >> 0x1B)), 5, 16), screenNo);
        n         = 0;
        *(s16 *) (gDisplay + screenOfs + 0x56C) = paletteNo;
        if ((palSize / 32) > 0) {
            do {
                screen = (u8 *) (screenOfs + (s32) gDisplay);
                *(u16 *) (screen + 0x602) |= 1 << (paletteNo + n);
                n++;
            } while ((s32) n < (palSize / 32));
        }
        if (((ObjPaletteFlag *) (gDisplay + screenOfs + 0x158))->flag == 1) {
            MIi_CpuCopy16(paletteData, (u8 *) *(u32 *) (gDisplay + screenOfs + 0x160) + (paletteNo << 5), palSize);
        }
        MIi_CpuCopy16(paletteData, gDisplay + 0x368 + screenOfs + (paletteNo << 5), palSize);
        if (screenNo == 1) {
            paletteNo2                              = SearchCanUseObjPalNo(4, screenNo);
            j                                       = 0;
            *(s16 *) (gDisplay + screenOfs + 0x56E) = paletteNo2;
            do {
                screen = (u8 *) (screenOfs + (s32) gDisplay);
                *(u16 *) (screen + 0x602) |= 1 << (paletteNo2 + j);
                j++;
            } while ((u32) 4U > j);
            for (i = 0; i < 3; i++) {
                TensouICON_pallet_B(data_ov003_020a990c[i], i);
            }
        }
        screenNo++;
        screenOfs += 0x4B0;
    } while ((s32) screenNo < 2);
    if (0 != paletteData) {
        OS_FreeToHeap(0, -1, paletteData);
    }
}
