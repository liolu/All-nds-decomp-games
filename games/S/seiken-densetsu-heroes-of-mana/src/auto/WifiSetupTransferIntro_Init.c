/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadHeader(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferIntro_LoadGraphics();                      /* extern */
extern s8 data_ov123_020dfae0;
extern M2C_UNK WifiSetupTransferIntro_FadeIn;

void WifiSetupTransferIntro_Init(void) {
    data_ov123_020dfae0 = 0;
    WifiSetupTransferIntro_LoadGraphics();
    WifiSetupBackground_LoadHeader(0x13);
    WifiSetupMessage_Show(0x3C, -1, 0);
    WifiSetup_PrintMessage(0x1B);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferIntro_FadeIn);
}
