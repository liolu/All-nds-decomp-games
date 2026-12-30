/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupOam_Delete(s32);                   /* extern */
M2C_UNK WifiSetupTask_SetFunc(s32, M2C_UNK *);        /* extern */
extern void *data_ov123_020e45c0;
extern M2C_UNK WifiSetupKeypad_SlideOutButtonsTask;

void WifiSetupKeypad_Close(void) {
    WifiSetupOam_Delete(M2C_FIELD(data_ov123_020e45c0, s32 *, 0x58));
    WifiSetupTask_SetFunc(M2C_FIELD(data_ov123_020e45c0, s32 *, 0x5C), &WifiSetupKeypad_SlideOutButtonsTask);
}
