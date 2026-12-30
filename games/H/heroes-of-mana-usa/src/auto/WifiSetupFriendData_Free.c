#include "m2c.h"

M2C_UNK WifiSetup_DwcFree(M2C_UNK, s32, s32);     /* extern */
extern void *data_ov123_020e4770;

void WifiSetupFriendData_Free(void) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (data_ov123_020e4770 == NULL) {
        return;
    }
    temp_r1 = M2C_FIELD(data_ov123_020e4770, s32 *, 0xE54);
    if (temp_r1 != 0) {
        WifiSetup_DwcFree(0, temp_r1, M2C_FIELD(data_ov123_020e4770, s32 *, 0xE4C) * 4);
        M2C_FIELD(data_ov123_020e4770, s32 *, 0xE54) = 0;
    }
    temp_r1_2 = M2C_FIELD(data_ov123_020e4770, s32 *, 0xE50);
    if (temp_r1_2 == 0) {
        return;
    }
    WifiSetup_DwcFree(0, temp_r1_2, M2C_FIELD(data_ov123_020e4770, s32 *, 0xE4C) * 4);
    M2C_FIELD(data_ov123_020e4770, s32 *, 0xE50) = 0;
}
