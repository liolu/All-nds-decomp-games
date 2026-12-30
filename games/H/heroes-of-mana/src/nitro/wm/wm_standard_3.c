#include "m2c.h"

s32 WM_Init(s32, s32);

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, s32, s32, s32);

void *WMi_GetSystemWork();

s32 WM_Initialize(s32 wmSysBuf, s32 callback, s32 dmaNo) {
    s32 result;
    s32 sendResult;
    void *systemWork;

    result = WM_Init(wmSysBuf, dmaNo);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(0, callback);
    systemWork = WMi_GetSystemWork();
    sendResult = WMi_SendCommand(0, 3, M2C_FIELD(systemWork, s32 *, 0), M2C_FIELD(systemWork, s32 *, 4),
                                 M2C_FIELD(systemWork, s32 *, 0x10));
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
