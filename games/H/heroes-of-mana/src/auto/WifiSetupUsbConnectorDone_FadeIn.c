/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK DWCi_GXlVisible(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK WifiSetupUsbConnectorDone_WaitFadeIn;

void WifiSetupUsbConnectorDone_FadeIn(void) {
    WifiSetupFade_Start(2, 0, 0x15, 8);
    DWCi_GXlVisible(0, 0x15);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorDone_WaitFadeIn);
}
