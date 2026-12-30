/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBanner_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupSignalIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_GetScreenArgs(M2C_UNK, s32 *);        /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupConnectionTest_Start();                      /* extern */
M2C_UNK WifiSetupConnectionTest_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020e46a8;
extern M2C_UNK WifiSetupConnectionTest_FadeIn;

void WifiSetupConnectionTest_Init(void) {
    s32 sp0;

    data_ov123_020e46a8 = 0;
    WifiSetupConnectionTest_LoadGraphics();
    WifiSetupApp_GetScreenArgs(0, &sp0);
    if (sp0 == 0) {
        WifiSetupMessage_Show(0x31, -1, 0);
    }
    WifiSetupBanner_Show(2);
    if (sp0 == 0) {
        WifiSetupBackground_LoadSlotHeader();
    }
    WifiSetup_PrintMessage(0x2C);
    WifiSetupBusyIcon_Create(0);
    WifiSetupConnectionTest_Start();
    WifiSetupSignalIcon_Create(0);
    WifiSetupSound_Play(0xC);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionTest_FadeIn);
}
