/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadHeader(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupEraseConfirm_LoadGraphics();                      /* extern */
extern s8 data_ov123_020e45e8;
extern M2C_UNK WifiSetupEraseConfirm_FadeIn;

void WifiSetupEraseConfirm_Init(void) {
    data_ov123_020e45e8 = 0;
    WifiSetupEraseConfirm_LoadGraphics();
    WifiSetupBackground_LoadHeader(0x12);
    WifiSetupMessage_Show(0x3B, -1, 0);
    WifiSetup_PrintMessage(0x17);
    WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_FadeIn);
}
