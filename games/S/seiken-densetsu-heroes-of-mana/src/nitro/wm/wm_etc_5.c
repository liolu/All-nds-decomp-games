#include "m2c.h"

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, s32, s32, s32, s32);

s32 WMi_CheckIdle();

s32 WM_SetLifeTime(s32 callback, s32 tableNumber, s32 camLifeTime, s32 frameLifeTime, u16 mpLifeTime) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(0x1D, callback);
    sendResult = WMi_SendCommand(0x1D, 4, tableNumber, camLifeTime, frameLifeTime, (s32) mpLifeTime);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
