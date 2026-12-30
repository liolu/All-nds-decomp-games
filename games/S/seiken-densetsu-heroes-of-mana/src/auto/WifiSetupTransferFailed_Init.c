/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferFailed_LoadGraphics();                      /* extern */
extern s8 data_ov123_020dfae8;
extern M2C_UNK WifiSetupTransferFailed_FadeIn;

void WifiSetupTransferFailed_Init(void) {
    WifiSetupTransferFailed_LoadGraphics();
    WifiSetup_PrintMessage(0x20);
    data_ov123_020dfae8 = WifiSetupMessage_Show(0x3C, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_FadeIn);
}
