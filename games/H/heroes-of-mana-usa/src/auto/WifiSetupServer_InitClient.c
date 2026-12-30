#include "m2c.h"
#include "ov123_state.h"

s32 MI_CpuFill8(void *, s32, s32);
s32 DWC_InitFriendsMatch(void *, void *, s32, s32, s32, s32, s32, s32, s32);
s32 WifiSetupRequest_Init();
s32 WifiSetupDwcError_ClearAll();
s32 WifiSetupSession_Create();
s32 WifiSetupFriendData_Init(s32, s32);

void WifiSetupServer_InitClient(void *work, void *params, s32 unused, s32 unused2, s32 unused3, s32 unused4, s32 unused5,
                                s32 unused6, s32 unused7) {
    sServer = work;
    WifiSetupDwcError_ClearAll();
    MI_CpuFill8(((u8 *) sServer), 0, 0xE8C);
    sServer->unk_DEC    = M2C_FIELD(params, s32 *, 0x24);
    sServer->unk_DF0    = M2C_FIELD(params, s32 *, 0x1C);
    sServer->userData   = params;
    sServer->loginState = 0;
    DWC_InitFriendsMatch(((u8 *) sServer), params, unused, unused2, unused3, unused4, unused5, unused6, unused7);
    WifiSetupSession_Create();
    WifiSetupFriendData_Init(unused6, unused7);
    WifiSetupRequest_Init();
}
