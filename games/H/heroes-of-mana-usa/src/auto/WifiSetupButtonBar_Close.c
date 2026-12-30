#include "m2c.h"

M2C_UNK WifiSetupTask_SetFunc(s32, M2C_UNK *);        /* extern */
extern void *data_ov123_020e4548;
extern M2C_UNK WifiSetupButtonBar_SlideOutTask;

void WifiSetupButtonBar_Close(void) {
    M2C_FIELD(data_ov123_020e4548, s8 *, 0x19) = 1;
    WifiSetupTask_SetFunc(M2C_FIELD(data_ov123_020e4548, s32 *, 0xC), &WifiSetupButtonBar_SlideOutTask);
}
