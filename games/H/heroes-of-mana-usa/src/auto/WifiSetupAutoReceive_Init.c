/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupAutoReceive_LoadGraphics();                      /* extern */
extern s8 data_ov123_020e465c;
extern M2C_UNK WifiSetupAutoReceive_FadeIn;

void WifiSetupAutoReceive_Init(void) {
    data_ov123_020e465c = 0;
    WifiSetupAutoReceive_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetup_PrintMessage(0x2A);
    WifiSetupBusyIcon_Create(2);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoReceive_FadeIn);
}
