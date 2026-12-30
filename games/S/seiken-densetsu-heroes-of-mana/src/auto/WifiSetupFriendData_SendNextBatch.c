#include "m2c.h"

s32 WifiSetupFriendData_Request();                          /* extern */
extern void *data_ov123_020dfc50;

void WifiSetupFriendData_SendNextBatch(void) {
    if (data_ov123_020dfc50 == NULL) {
        return;
    }
    if ((u32) M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE58) > (u32) M2C_FIELD(data_ov123_020dfc50, u32 *, 0xE5C)) {
        if (WifiSetupFriendData_Request() == 0) {
            return;
        }
        M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE44) = 2;
        return;
    }
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE44) = 3;
}
