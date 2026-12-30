#include "m2c.h"

s32 DC_StoreRange(s32, s32);

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, u32, s32, s32);

s32 WMi_CheckIdle();

s32 WM_SetWEPKeyEx(s32 callback, u32 wepMode, s32 wepKeyId, s32 wepKey) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    if (wepMode > 3U) {
        return 6;
    }
    if (wepMode != 0) {
        if (wepKey == 0) {
            return 6;
        }
        DC_StoreRange(wepKey, 0x50);
        goto block_8;
    }
block_8:
    WMi_SetCallbackTable(0x27, callback);
    sendResult = WMi_SendCommand(0x27, 3, wepMode, wepKey, wepKeyId);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
