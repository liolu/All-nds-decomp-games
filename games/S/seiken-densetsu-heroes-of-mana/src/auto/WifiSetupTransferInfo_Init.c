/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferInfo_LoadGraphics();                      /* extern */
extern M2C_UNK WifiSetupTransferInfo_FadeIn;

void WifiSetupTransferInfo_Init(void) {
    WifiSetupTransferInfo_LoadGraphics();
    WifiSetup_PrintMessage(0x1A);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferInfo_FadeIn);
}
