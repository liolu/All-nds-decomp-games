/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern u16 data_ov123_020e4630;
extern void *data_ov123_020e4634;
extern M2C_UNK WifiSetupListScreen_ScrollUpTask;

void WifiSetupListScreen_StartScrollUp(void) {
    if (data_ov123_020e4630 == 0) {
        if (M2C_FIELD(data_ov123_020e4634, u8 *, 0x59) != 0) {
            return;
        }
        WifiSetupSound_Play(9);
        M2C_FIELD(data_ov123_020e4634, u8 *, 0x59) = 1U;
        return;
    }
    WifiSetupSound_Play(0x13);
    M2C_FIELD(data_ov123_020e4634, s32 *, 0x38) = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
}
