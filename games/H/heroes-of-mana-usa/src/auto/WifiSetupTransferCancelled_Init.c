/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferCancelled_LoadGraphics();                      /* extern */
extern s8 data_ov123_020e4604;
extern M2C_UNK WifiSetupTransferCancelled_FadeIn;

void WifiSetupTransferCancelled_Init(void) {
    data_ov123_020e4604 = 0;
    WifiSetupTransferCancelled_LoadGraphics();
    WifiSetup_PrintMessage(0x21);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_FadeIn);
}
