/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK WifiSetupConnectionTest_WaitFadeOut;

void WifiSetupConnectionTest_FadeOut(void) {
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_WaitFadeOut);
}
