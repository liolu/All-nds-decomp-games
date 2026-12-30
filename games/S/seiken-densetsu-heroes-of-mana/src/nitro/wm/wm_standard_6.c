#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32);

s32 WMi_CheckStateEx(s32, s32);

s32 WM_EndParent(s32 callback) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(1, 7);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(9, callback);
    sendResult = WMi_SendCommand(9, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
