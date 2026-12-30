#include "m2c.h"

s32 WifiSetupSession_IsLoggedIn();                          /* extern */
M2C_UNK WifiSetupFriendData_SendNextBatch();                      /* extern */
extern void *data_ov123_020dfc50;

void WifiSetupFriendData_Update(void) {
    u32 temp_r0;

    if (data_ov123_020dfc50 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE44);
    switch (temp_r0) {
        case 1:
            WifiSetupFriendData_SendNextBatch();
            return;
        case 2:
            if (WifiSetupSession_IsLoggedIn() != 0) {
                return;
            }
            M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE44) = 1U;
            return;
        case 0:
        case 3:
            return;
        default:
            return;
    }
}
