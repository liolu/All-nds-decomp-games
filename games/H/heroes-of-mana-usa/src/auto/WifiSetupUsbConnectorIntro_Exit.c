/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_StartWait(M2C_UNK);               /* extern */
extern M2C_UNK WifiSetupUsbConnectorIntro_WaitFadeOut;

void WifiSetupUsbConnectorIntro_Exit(void) {
    WifiSetupButtonBar_Lock();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorIntro_WaitFadeOut);
}
