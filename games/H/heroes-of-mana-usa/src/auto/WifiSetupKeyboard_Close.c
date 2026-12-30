/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupOam_Delete(s32);                   /* extern */
M2C_UNK WifiSetupTask_SetFunc(s32, M2C_UNK *);        /* extern */
extern void *data_ov123_020e459c;
extern M2C_UNK WifiSetupKeyboard_SlideOutButtonsTask;

void WifiSetupKeyboard_Close(void) {
    WifiSetupOam_Delete(M2C_FIELD(data_ov123_020e459c, s32 *, 0x114));
    WifiSetupTask_SetFunc(M2C_FIELD(data_ov123_020e459c, s32 *, 0x118), &WifiSetupKeyboard_SlideOutButtonsTask);
}
