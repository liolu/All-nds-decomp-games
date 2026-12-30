/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u16 data_ov123_020e4650;
extern void *data_ov123_020e4654;
extern M2C_UNK WifiSetupListScreen_ScrollDownTask;

void WifiSetupListScreen_StartScrollDown(void) {
    if ((data_ov123_020e4650 == M2C_FIELD(data_ov123_020e4654, u16 *, 0x40)) ||
        ((u32) M2C_FIELD(data_ov123_020e4654, u8 *, 0x51) <= 4U)) {
        if (M2C_FIELD(data_ov123_020e4654, u8 *, 0x59) != 0) {
            return;
        }
        WifiSetupSound_Play(9);
        M2C_FIELD(data_ov123_020e4654, u8 *, 0x59) = 1U;
        return;
    }
    WifiSetupSound_Play(0x13);
    M2C_FIELD(data_ov123_020e4654, s32 *, 0x38) = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollDownTask, 0, 0x78);
}
