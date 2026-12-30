/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupStepBanner_StartSlideOut();                      /* extern */
M2C_UNK WifiSetupFade_StartWait(M2C_UNK);               /* extern */
extern void *data_ov123_020e4674;
extern M2C_UNK WifiSetupConnectionList_WaitFadeOut;

void WifiSetupConnectionList_Exit(void) {
    if (M2C_FIELD(data_ov123_020e4674, u8 *, 0x1D) == 2) {
        WifiSetupStepBanner_StartSlideOut();
    }
    WifiSetupButtonBar_Lock();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_WaitFadeOut);
}
