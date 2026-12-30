#include "m2c.h"

extern s32 WM_DMA_NO;
s32 WM_SetMPDataToPortEx(s32, s32, s32, s32, s32, s32, s32);

s32 MBi_CheckWmErrcode(s32, s32);

void MBi_SetMaxScanTime(s16 maxScanTime) {
    M2C_FIELD(&WM_DMA_NO, s16 *, 0x26) = maxScanTime;
}

s32 MBi_SetMPData(s32 maxScanTime, s32 data, s32 size, s32 callback, u16 destBitmap) {
    s32 result;

    result = WM_SetMPDataToPortEx(maxScanTime, 0, data, size, (s32) destBitmap, 1, 3);
    MBi_CheckWmErrcode(0xF, result);
    return result;
}
