#include "m2c.h"

extern s32 WM_DMA_NO;

s32 MBi_GetGgid(void) {
    return M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), s32 *, 8);
}

u16 MBi_GetTgid(void) {
    return M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0xC);
}

u8 MBi_GetAttribute(void) {
    s32 entryBit;
    s32 multiBootBit;
    s32 continuousBit;
    s32 nickBit;

    if (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x12) != 0) {
        continuousBit = 2;
    } else {
        continuousBit = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0xE) != 0) {
        nickBit = 1;
    } else {
        nickBit = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x14) != 0) {
        entryBit = 4;
    } else {
        entryBit = 0;
    }
    if (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u16 *, 0x16) != 0) {
        multiBootBit = 8;
    } else {
        multiBootBit = 0;
    }
    return (u8) (multiBootBit | (entryBit | (nickBit | continuousBit)));
}

s32 MBi_IsStarted(void) {
    if (M2C_FIELD(M2C_FIELD(&WM_DMA_NO, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
