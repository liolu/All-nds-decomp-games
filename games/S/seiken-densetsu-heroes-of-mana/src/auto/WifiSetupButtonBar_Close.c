#include "m2c.h"

M2C_UNK WifiSetupTask_SetFunc(s32, M2C_UNK *);        /* extern */
extern void *data_ov123_020dfa28;
extern M2C_UNK WifiSetupButtonBar_SlideOutTask;

void WifiSetupButtonBar_Close(void) {
    M2C_FIELD(data_ov123_020dfa28, s8 *, 0x19) = 1;
    WifiSetupTask_SetFunc(M2C_FIELD(data_ov123_020dfa28, s32 *, 0xC), &WifiSetupButtonBar_SlideOutTask);
}
