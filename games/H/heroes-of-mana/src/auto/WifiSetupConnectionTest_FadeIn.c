/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_GetScreenArgs(M2C_UNK, s32 *);        /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK DWCi_GXlVisible(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK WifiSetupConnectionTest_WaitFadeIn;

void WifiSetupConnectionTest_FadeIn(void) {
    s32 sp0;

    WifiSetupFade_Start(2, 0, 0x15, 8);
    DWCi_GXlVisible(0, 0x15);
    WifiSetupApp_GetScreenArgs(0, &sp0);
    if (sp0 == 0) {
        WifiSetupFade_Start(2, 1, 1, 8);
        DWCi_GXlVisible(1, 1);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_WaitFadeIn);
}
