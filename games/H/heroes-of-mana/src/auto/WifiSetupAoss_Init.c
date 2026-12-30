/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBanner_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_StartAossClient();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupAoss_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s16 data_ov123_020e4640;
extern M2C_UNK WifiSetupAoss_FadeIn;

void WifiSetupAoss_Init(void) {
    data_ov123_020e4640 = 0;
    WifiSetupAoss_LoadGraphics();
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupMessage_Show(0x36, -1, 0);
    WifiSetupBanner_Show(2);
    WifiSetup_PrintMessage(0x22);
    WifiSetupBusyIcon_Create(0);
    WifiSetupApp_StartAossClient();
    WifiSetupSound_Play(0xB);
    WifiSetupApp_SetStateFunc(&WifiSetupAoss_FadeIn);
}
