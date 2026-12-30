#include "m2c.h"

M2C_UNK MI_CpuFill8(void *, M2C_UNK, s32);          /* extern */
M2C_UNK DWC_InitFriendsMatch(void *, void *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK WifiSetupRequest_Init();                      /* extern */
M2C_UNK WifiSetupDwcError_ClearAll();                      /* extern */
M2C_UNK WifiSetupSession_Create();                      /* extern */
M2C_UNK WifiSetupFriendData_Init(s32, s32);              /* extern */
extern void *data_ov123_020dfc50;

void WifiSetupServer_InitClient(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7,
                                s32 arg8) {
    data_ov123_020dfc50 = arg0;
    WifiSetupDwcError_ClearAll();
    MI_CpuFill8(data_ov123_020dfc50, 0, 0xE8C);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDEC)   = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDF0)   = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(data_ov123_020dfc50, void **, 0xDF8) = arg1;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xDFC)   = 0;
    DWC_InitFriendsMatch(data_ov123_020dfc50, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
    WifiSetupSession_Create();
    WifiSetupFriendData_Init(arg7, arg8);
    WifiSetupRequest_Init();
}
