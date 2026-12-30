#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, s32);

s32 WMi_CheckStateEx(s32, s32, s32);

s32 WM_SetEntry(s32 callback, s32 enable) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(2, 7, 9);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(0x21, callback);
    sendResult = WMi_SendCommand(0x21, 1, enable);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
