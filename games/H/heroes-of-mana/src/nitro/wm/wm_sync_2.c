#include "m2c.h"

s32 DC_InvalidateRange(void *, s32);

void *WMi_GetSystemWork();

s32 WMi_CheckStateEx(s32, s32, s32);

s32 WM_GetMPSendBufferSize(void) {
    void *status;
    void *systemWork;

    systemWork = WMi_GetSystemWork();
    if (WMi_CheckStateEx(2, 7, 8) != 0) {
        return 0;
    }
    DC_InvalidateRange(M2C_FIELD(systemWork, void **, 4) + 0xC, 4);
    status = M2C_FIELD(systemWork, void **, 4);
    if (M2C_FIELD(status, s32 *, 0xC) == 1) {
        return 0;
    }
    DC_InvalidateRange(status + 0x3C, 4);
    return (M2C_FIELD(M2C_FIELD(systemWork, void **, 4), u16 *, 0x3C) + 0x1F) & ~0x1F;
}
