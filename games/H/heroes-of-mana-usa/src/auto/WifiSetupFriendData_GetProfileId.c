#include "m2c.h"

s32 WifiSetup_DWC_IsValidFriendData(s32);                       /* extern */
s32 WifiSetup_DWC_IsBuddyFriendData(s32);                       /* extern */
s32 WifiSetup_DWC_GetGsProfileId(s32, s32);                  /* extern */
s32 WifiSetupFriendData_CheckIndex();                          /* extern */
extern void *data_ov123_020e4770;

s32 WifiSetupFriendData_GetProfileId(s32 arg0) {
    s32 temp_r4;

    if (WifiSetupFriendData_CheckIndex() != 0) {
        temp_r4 = arg0 * 0xC;
        if (WifiSetup_DWC_IsValidFriendData(M2C_FIELD(data_ov123_020e4770, s32 *, 0xE48) + temp_r4) == 0) {
            return 0;
        }
        if (WifiSetup_DWC_IsBuddyFriendData(M2C_FIELD(data_ov123_020e4770, s32 *, 0xE48) + temp_r4) == 0) {
            return 0;
        }
        return WifiSetup_DWC_GetGsProfileId(M2C_FIELD(data_ov123_020e4770, s32 *, 0xDF8),
                                            M2C_FIELD(data_ov123_020e4770, s32 *, 0xE48) + temp_r4);
    }
    return -1;
}
