#include "m2c.h"

extern s32 WM_DMA_NO;
s32 WM_SetIndCallback(s32 *);

s32 WM_SetLifeTime(s32 *, u16, u16, u16, s32);

s32 MBi_CheckWmErrcode(s32, s32);

extern s32 mbi_life_frame;
extern s32 MBi_ParentCallback;

s32 MBi_IsSendEnabled(void) {
    s32 result;
    s32 notEnding;
    s32 ready;

    result    = 0;
    ready     = 0;
    notEnding = 0;
    if ((M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x528) == 1) &&
        (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u8 *, 0x50C) == 0)) {
        ready = 1;
    }
    if ((ready != 0) && (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x526) == 0)) {
        notEnding = 1;
    }
    if ((notEnding != 0) && (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x52A) != 0)) {
        result = 1;
    }
    return result;
}

void MBi_OnInitializeDone(void) {
    MBi_CheckWmErrcode(0x80, WM_SetIndCallback(&MBi_ParentCallback));
    MBi_CheckWmErrcode(0x1D, WM_SetLifeTime(&MBi_ParentCallback, M2C_FIELD(&mbi_life_frame, u16 *, 6),
                                            M2C_FIELD(&mbi_life_frame, u16 *, 2), M2C_FIELD(&mbi_life_frame, u16 *, 0),
                                            (s32) M2C_FIELD(&mbi_life_frame, u16 *, 4)));
}
