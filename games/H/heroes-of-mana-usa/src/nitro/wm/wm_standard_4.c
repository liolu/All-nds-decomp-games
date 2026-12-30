#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32);

s32 WMi_CheckIdle();

s32 WMi_CheckStateEx(s32, s32);

s32 WM_Reset(s32 callback) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(1, callback);
    sendResult = WMi_SendCommand(1, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}

s32 WM_End(s32 callback) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(1, 2);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(2, callback);
    sendResult = WMi_SendCommand(2, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
