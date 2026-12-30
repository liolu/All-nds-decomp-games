/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadHeader(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupUsbConnectorDone_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020e46b0;
extern M2C_UNK WifiSetupUsbConnectorDone_FadeIn;

void WifiSetupUsbConnectorDone_Init(void) {
    data_ov123_020e46b0 = 0;
    WifiSetupUsbConnectorDone_LoadGraphics();
    WifiSetupBackground_LoadHeader(8);
    WifiSetup_PrintMessage(0x29);
    WifiSetupSound_Play(0x10);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorDone_FadeIn);
}
