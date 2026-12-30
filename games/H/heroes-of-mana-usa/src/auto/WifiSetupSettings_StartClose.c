/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupScrollBar_Disable();                      /* extern */
M2C_UNK WifiSetupFade_StartWait(M2C_UNK);               /* extern */
extern M2C_UNK WifiSetupSettings_FadeOut;

void WifiSetupSettings_StartClose(void) {
    WifiSetupScrollBar_Disable();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_FadeOut);
}
