#include "m2c.h"

s32 DC_StoreRange(s32 *, u32);

s32 MIi_CpuCopy16(s32, s32 *, u32);

s32 WMi_SetCallbackTable(s32, s32);

s32 WMi_SendCommand(s32, s32, s32 *, u32, s32, s32, s32);

s32 WMi_CheckStateEx(s32, s32, s32);

extern s32 tmpUserGameInfoBuf;

s32 WM_SetGameInfo(s32 callback, s32 userGameInfo, u32 userGameInfoLength, s32 ggid, u16 tgid, u8 attribute) {
    s32 result;
    s32 sendResult;

    result = WMi_CheckStateEx(2, 7, 9);
    if (result != 0) {
        return result;
    }
    if (userGameInfo == 0) {
        return 6;
    }
    if (userGameInfoLength > 0x70U) {
        return 6;
    }
    MIi_CpuCopy16(userGameInfo, &tmpUserGameInfoBuf, userGameInfoLength);
    DC_StoreRange(&tmpUserGameInfoBuf, userGameInfoLength);
    WMi_SetCallbackTable(0x18, callback);
    sendResult = WMi_SendCommand(0x18, 5, &tmpUserGameInfoBuf, userGameInfoLength, ggid, (s32) tgid, (s32) attribute);
    if (sendResult == 0) {
        sendResult = 2;
    }
    return sendResult;
}
