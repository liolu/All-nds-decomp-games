/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupAutoConnect_LoadGraphics();                      /* extern */
extern s8 data_ov123_020e4658;
extern M2C_UNK WifiSetupAutoConnect_FadeIn;

void WifiSetupAutoConnect_Init(void) {
    data_ov123_020e4658 = 0;
    WifiSetupAutoConnect_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetup_PrintMessage(0x25);
    WifiSetupBusyIcon_Create(1);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoConnect_FadeIn);
}
