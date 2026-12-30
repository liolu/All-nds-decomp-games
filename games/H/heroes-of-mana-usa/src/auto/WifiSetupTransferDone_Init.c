/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferDone_LoadGraphics();                      /* extern */
extern M2C_UNK WifiSetupTransferDone_FadeIn;

void WifiSetupTransferDone_Init(void) {
    WifiSetupTransferDone_LoadGraphics();
    WifiSetup_PrintMessage(0x1F);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferDone_FadeIn);
}
