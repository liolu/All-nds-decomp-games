#include "m2c.h"

s32 DC_InvalidateRange(s32, s32);

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32);

void *WMi_GetSystemWork();

s32 WMi_CheckStateEx(s32, s32, s32);

s32 WM_EndMP(s32 callback) {
    s32 result;
    s32 sendResult;
    void *systemWork;

    systemWork = WMi_GetSystemWork();
    result     = WMi_CheckStateEx(2, 9, 0xA);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange((s32) (M2C_FIELD(systemWork, void **, 4) + 0xC), 4);
    if (M2C_FIELD(M2C_FIELD(systemWork, void **, 4), s32 *, 0xC) == 0) {
        return 3;
    }
    WMi_SetCallbackTable(0x10, callback);
    sendResult = WMi_SendCommand(0x10, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}