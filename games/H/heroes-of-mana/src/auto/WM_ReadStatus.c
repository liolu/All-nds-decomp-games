#include "m2c.h"

s32 DC_InvalidateRange(s32, s32);
s32 MIi_CpuCopyFast(s32, s32, s32);
void *WMi_GetSystemWork();
s32 WMi_CheckInitialized();

s32 WM_ReadStatus(s32 statusBuffer) {
    s32 result;
    void *systemWork;

    systemWork = WMi_GetSystemWork();
    result     = WMi_CheckInitialized();
    if (result != 0) {
        return result;
    }
    if (statusBuffer == 0) {
        return 6;
    }
    DC_InvalidateRange(M2C_FIELD(systemWork, s32 *, 4), 0x7C0);
    MIi_CpuCopyFast(M2C_FIELD(systemWork, s32 *, 4), statusBuffer, 0x7C0);
    return 0;
}
