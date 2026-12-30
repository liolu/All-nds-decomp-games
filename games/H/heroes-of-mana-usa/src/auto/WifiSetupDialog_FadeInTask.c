#include "m2c.h"

M2C_UNK G2x_ChangeBlendBrightness_(s32, s8);        /* extern */
M2C_UNK WifiSetupTask_SetFunc(M2C_UNK, M2C_UNK *);    /* extern */
extern void *data_ov123_020e46c4;
extern M2C_UNK WifiSetupDialog_SlideInTask;

void WifiSetupDialog_FadeInTask(M2C_UNK arg0) {
    M2C_FIELD(data_ov123_020e46c4, s8 *, 0x1A) = (s8) (M2C_FIELD(data_ov123_020e46c4, s8 *, 0x1A) - 1);
    G2x_ChangeBlendBrightness_(0x04000050, M2C_FIELD(data_ov123_020e46c4, s8 *, 0x1A));
    if ((s32) M2C_FIELD(data_ov123_020e46c4, s8 *, 0x1A) > -0xC) {
        return;
    }
    WifiSetupTask_SetFunc(arg0, &WifiSetupDialog_SlideInTask);
}
