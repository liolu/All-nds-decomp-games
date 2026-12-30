#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, s32);

s32 WMi_CheckIdle();

s32 WM_SetBeaconIndication(s32 callback, s32 flag) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    if ((flag != 0) && (flag != 1)) {
        return 6;
    }
    WMi_SetCallbackTable(0x19, callback);
    sendResult = WMi_SendCommand(0x19, 1, flag);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
