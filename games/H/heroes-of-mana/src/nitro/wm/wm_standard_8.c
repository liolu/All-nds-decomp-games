#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32);

s32 WMi_CheckStateEx(s32, s32);

s32 WM_EndScan(s32 callback) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(1, 5);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(0xB, callback);
    sendResult = WMi_SendCommand(0xB, 0);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
