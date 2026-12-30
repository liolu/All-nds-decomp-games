/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBanner_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadHeader(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupUsbConnectorIntro_LoadGraphics();                      /* extern */
extern s8 data_ov123_020dfb74;
extern M2C_UNK WifiSetupUsbConnectorIntro_FadeIn;

void WifiSetupUsbConnectorIntro_Init(void) {
    data_ov123_020dfb74 = 0;
    WifiSetupUsbConnectorIntro_LoadGraphics();
    WifiSetupBackground_LoadHeader(8);
    WifiSetupMessage_Show(0x38, -1, 0);
    WifiSetupBanner_Show(1);
    WifiSetup_PrintMessage(0x27);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorIntro_FadeIn);
}
