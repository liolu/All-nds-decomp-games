/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK DWCi_GXlVisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfae8;
extern M2C_UNK WifiSetupTransferFailed_WaitFadeIn;

void WifiSetupTransferFailed_FadeIn(void) {
    WifiSetupFade_Start(2, 0, 0x15, 8);
    DWCi_GXlVisible(0, 0x15);
    if (data_ov123_020dfae8 != 0) {
        WifiSetupFade_Start(2, 1, 1, 8);
        DWCi_GXlVisible(1, 1);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_WaitFadeIn);
}
