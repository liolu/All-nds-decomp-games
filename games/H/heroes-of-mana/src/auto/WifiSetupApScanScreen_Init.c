/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Create(M2C_UNK);               /* extern */
M2C_UNK WifiSetupMessage_Show(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK WifiSetup_PrintMessage(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBanner_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupBackground_LoadSlotHeader();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupApScanScreen_LoadGraphics();                      /* extern */
M2C_UNK WifiSetupApScan_Start();                      /* extern */
M2C_UNK WifiSetupApScan_Alloc();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020e4688;
extern s16 data_ov123_020e468c;
extern M2C_UNK WifiSetupApScanScreen_FadeIn;

void WifiSetupApScanScreen_Init(void) {
    data_ov123_020e468c = 0;
    data_ov123_020e4688 = 0;
    WifiSetupApScanScreen_LoadGraphics();
    WifiSetupMessage_Show(0x33, -1, 0);
    WifiSetupBackground_LoadSlotHeader();
    WifiSetupBanner_Show(2);
    WifiSetup_PrintMessage(0x33);
    WifiSetupBusyIcon_Create(0);
    WifiSetupApScan_Alloc();
    WifiSetupApScan_Start();
    WifiSetupSound_Play(0xA);
    WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_FadeIn);
}
