/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, void *, M2C_UNK); /* extern */
extern void *data_ov123_020dfbe0;
extern M2C_UNK WifiSetupFade_WaitTask;

s32 WifiSetupFade_StartWait(s16 arg0) {
    void *temp_r4;

    temp_r4 = data_ov123_020dfbe0;
    if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
        return 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0) = WifiSetupTask_Create(1, &WifiSetupFade_WaitTask, temp_r4, 0xC8);
    M2C_FIELD(temp_r4, s16 *, 4) = 0;
    M2C_FIELD(temp_r4, s16 *, 6) = arg0;
    M2C_FIELD(temp_r4, s8 *, 9)  = 1;
    return 1;
}
