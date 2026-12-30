#include "m2c.h"

s32 PXI_SetFifoRecvCallback(s32, s32);
s32 WMi_CheckInitialized();
s32 WMi_CheckStateEx(s32, s32);
s32 WmClearFifoRecvFlag();
extern s32 wmInitialized;

s32 WM_Finish(void) {
    s32 result;

    if (WMi_CheckInitialized() != 0) {
        return 3;
    }
    result = WMi_CheckStateEx(1, 0);
    if (result != 0) {
        return result;
    }
    WmClearFifoRecvFlag();
    PXI_SetFifoRecvCallback(0xA, 0);
    M2C_FIELD(&wmInitialized, s32 *, 4) = 0;
    M2C_FIELD(&wmInitialized, s16 *, 0) = 0;
    return 0;
}
