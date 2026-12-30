/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK WifiSetupConnectionTest_Init;

void WifiSetupTestPrompt_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    DWCi_GXlInvisible(0, 0x14);
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_Init);
}
