#include "m2c.h"

M2C_UNK OS_LockMutex(void *);                       /* extern */
M2C_UNK OS_UnlockMutex(void *);                      /* extern */
s32 WifiSetupRequest_Finish();                          /* extern */
M2C_UNK WifiSetupRequest_SendPacket();                      /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
s32 WifiSetupFriendData_GetValue(s32);                       /* extern */
s32 WifiSetupFriendData_IsReady();                          /* extern */
extern void *data_ov123_020e4770;

void WifiSetupRequest_PollFriendValue(s32 *arg0) {
    s32 temp_r0;

    if (*arg0 == 0) {
        if (WifiSetupFriendData_IsReady() == 0) {
            return;
        }
        OS_LockMutex(data_ov123_020e4770 + 0xE0C);
        temp_r0 = WifiSetupFriendData_GetValue(M2C_FIELD(data_ov123_020e4770, s32 *, 0xE2C));
        *arg0   = temp_r0;
        if (temp_r0 != 0) {
            WifiSetupRequest_SendPacket();
        } else {
            WifiSetupDwcError_Set(6, -0x14);
            M2C_FIELD(data_ov123_020e4770, s32 *, 0xE24) = 1;
            M2C_FIELD(data_ov123_020e4770, s32 *, 0xE28) = 0;
            M2C_FIELD(data_ov123_020e4770, s32 *, 0xE2C) = 0;
        }
        OS_UnlockMutex(data_ov123_020e4770 + 0xE0C);
        return;
    }
    if (WifiSetupRequest_Finish() == 0) {
        return;
    }
    WifiSetupRequest_SendPacket();
}
