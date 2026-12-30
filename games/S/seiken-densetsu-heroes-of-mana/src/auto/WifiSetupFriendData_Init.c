#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);
s32 MIi_CpuClear32(s32, s32, s32);
s32 WifiSetup_DwcAlloc(s32, s32, s32);
s32 WifiSetupSession_GetPacketBuffer(s32);
s32 WifiSetupSession_SetRecvHandler(s32, s32 *);
extern s32 sFriendDataPacket;
extern s32 WifiSetupFriendData_HandleReply;

void WifiSetupFriendData_Init(s32 friendList2, s32 count) {
    s32 valsBuf;
    s32 keysBuf;
    s32 size;

    MI_CpuFill8(((u8 *) sServer) + 0xE44, 0, 0x1C);
    sServer->friendDataState = 0;
    sServer->friendList      = friendList2;
    sServer->friendCount     = count;
    if (count > 0) {
        size    = count * 4;
        valsBuf = WifiSetup_DwcAlloc(0, size, 4);
        if (valsBuf != 0) {
            MIi_CpuClear32(0, valsBuf, size);
            sServer->friendValues = valsBuf;
        }
        keysBuf = WifiSetup_DwcAlloc(0, size, 4);
        if (keysBuf != 0) {
            MIi_CpuClear32(0, keysBuf, size);
            sServer->friendIds = keysBuf;
        }
    }
    sFriendDataPacket = WifiSetupSession_GetPacketBuffer(1);
    WifiSetupSession_SetRecvHandler(1, &WifiSetupFriendData_HandleReply);
}
