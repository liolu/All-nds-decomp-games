#include "m2c.h"

s32 DC_InvalidateRange(s32, s32);

s32 DC_StoreRange(s32, u32);

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, s32, u32);

void *WMi_GetSystemWork();

s32 WMi_CheckStateEx(s32, s32);

s32 WM_StartDCF(s32 callback, s32 recvBuf, u32 recvBufSize) {
    s32 result;
    s32 sendResult;
    void *systemWork;

    systemWork = WMi_GetSystemWork();
    result     = WMi_CheckStateEx(1, 8);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange((s32) (M2C_FIELD(systemWork, void **, 4) + 0x10), 4);
    if (M2C_FIELD(M2C_FIELD(systemWork, void **, 4), s32 *, 0x10) == 1) {
        return 3;
    }
    if (recvBufSize < 0x10U) {
        return 6;
    }
    if (recvBuf == 0) {
        return 6;
    }
    DC_StoreRange(recvBuf, recvBufSize);
    WMi_SetCallbackTable(0x11, callback);
    sendResult = WMi_SendCommand(0x11, 2, recvBuf, recvBufSize);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}