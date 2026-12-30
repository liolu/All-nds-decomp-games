#include "m2c.h"

s32 DC_InvalidateRange(void *, s32);

s32 DC_StoreRange(s32, s32);

s32 WMi_SendCommand(s32, s32, s32, s32, s32, s32, s32, s32, s32);

void *WMi_GetSystemWork();

s32 WMi_CheckStateEx(s32, s32, s32);

s32 WM_SetMPDataToPortEx(s32 callback, s32 callbackArg, s32 sendData, s32 sendDataSize, u16 destBitmap, u16 port, u16 prio) {
    s32 result;
    s32 sendResult;
    s32 headerSize;
    s32 isParent;
    u16 maxSize;
    u16 childBitmap;
    void *status;

    childBitmap = 1;
    status      = M2C_FIELD(WMi_GetSystemWork(), void **, 4);
    result      = WMi_CheckStateEx(2, 9, 0xA);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(status + 0x3C, 2);
    maxSize = M2C_FIELD(status, u16 *, 0x3C);
    DC_InvalidateRange(status + 0x188, 2);
    if (M2C_FIELD(status, u16 *, 0x188) == 0) {
        isParent = 1;
    } else {
        isParent = 0;
    }
    if (isParent == 1) {
        DC_InvalidateRange(status + 0x182, 2);
        childBitmap = M2C_FIELD(status, u16 *, 0x182);
        DC_InvalidateRange(status + 0x86, 2);
    }
    if (sendData == 0) {
        return 6;
    }
    if (childBitmap == 0) {
        return 7;
    }
    DC_InvalidateRange(status + 0x7C, 2);
    if (sendData == M2C_FIELD(status, s32 *, 0x7C)) {
        return 6;
    }
    if (isParent != 0) {
        headerSize = 4;
    } else {
        headerSize = 2;
    }
    if ((s32) (sendDataSize + headerSize) > (s32) maxSize) {
        return 6;
    }
    if (sendDataSize == 0) {
        return 6;
    }
    DC_StoreRange(sendData, sendDataSize);
    sendResult =
        WMi_SendCommand(0xF, 7, sendData, sendDataSize, (s32) destBitmap, (s32) port, (s32) prio, callback, callbackArg);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
