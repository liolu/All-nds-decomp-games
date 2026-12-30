/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBanner_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupAutoSearch_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020e4664;
extern M2C_UNK WifiSetupAutoSearch_FadeIn;

void WifiSetupAutoSearch_Init(void) {
    data_ov123_020e4664 = 0;
    WifiSetupAutoSearch_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupMessage_Show(0x37, -1, 0);
    WifiSetupBanner_Show(2);
    WifiSetup_PrintMessage(0x24);
    WifiSetupBusyIcon_Create(0);
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_FadeIn);
}
