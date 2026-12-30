/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupTask_Create(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern void *data_ov123_020dfb9c;
extern M2C_UNK WifiSetupStepBanner_SlideOutPhase1;

void WifiSetupStepBanner_StartSlideOut(void) {
    M2C_FIELD(data_ov123_020dfb9c, s8 *, 0x18)  = 1;
    M2C_FIELD(data_ov123_020dfb9c, s32 *, 0x14) = WifiSetupTask_Create(0, &WifiSetupStepBanner_SlideOutPhase1, 0, 0x78);
}
