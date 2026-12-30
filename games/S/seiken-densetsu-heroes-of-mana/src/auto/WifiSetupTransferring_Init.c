/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupSignalIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransferring_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern M2C_UNK WifiSetupTransferring_FadeIn;

void WifiSetupTransferring_Init(void) {
    WifiSetupTransferring_LoadGraphics();
    WifiSetup_PrintMessage(0x1E);
    WifiSetupBusyIcon_Create(0);
    WifiSetupSignalIcon_Create(1);
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_FadeIn);
}
