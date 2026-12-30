/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK WifiSetupScreens_WaitFadeIn;

void WifiSetupScreens_FadeIn(void) {
    WifiSetupFade_Start(2, 1, 2, 0x14);
    WifiSetupFade_Start(2, 0, 2, 0x14);
    WifiSetupApp_SetStateFunc(&WifiSetupScreens_WaitFadeIn);
}
