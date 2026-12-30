/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetup_LocalizePath(s32);                       /* extern */
s32 WifiSetupFile_Load(s32, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_ov123_020d9bd8;
extern s32 data_ov123_020dfb98;
extern M2C_UNK WifiSetupBanner_LoadScreenTask;

void WifiSetupStepBanner_Load(s32 arg0) {
    data_ov123_020dfb98 =
        WifiSetupFile_Load(WifiSetup_LocalizePath(*(s32 *) ((u8 *) &data_ov123_020d9bd8 + (arg0 * 4))), 0, 4);
    WifiSetupTask_Create(1, &WifiSetupBanner_LoadScreenTask, 0, 0x78);
}
