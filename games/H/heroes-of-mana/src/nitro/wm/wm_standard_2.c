#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32);

s32 WMi_CheckStateEx(s32, s32);

s32 WM_Disable(s32 callback) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(1, 1);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(4, callback);
    sendResult = WMi_SendCommand(4, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}

s32 WM_PowerOn(s32 callback) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(1, 1);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(5, callback);
    sendResult = WMi_SendCommand(5, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}

s32 WM_PowerOff(s32 callback) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(1, 2);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(6, callback);
    sendResult = WMi_SendCommand(6, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
