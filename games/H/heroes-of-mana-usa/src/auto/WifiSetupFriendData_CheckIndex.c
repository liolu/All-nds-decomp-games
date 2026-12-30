#include "m2c.h"

M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
extern void *data_ov123_020e4770;

s32 WifiSetupFriendData_CheckIndex(s32 arg0) {
    if (data_ov123_020e4770 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020e4770, s32 *, 0xE48) == 0) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    if ((arg0 < 0) || ((s32) M2C_FIELD(data_ov123_020e4770, s32 *, 0xE4C) <= arg0)) {
        WifiSetupDwcError_Set(9, -2);
        return 0;
    }
    return 1;
}
