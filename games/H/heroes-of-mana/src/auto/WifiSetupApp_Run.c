#include "m2c.h"

M2C_UNK OS_WaitVBlankIntr();                            /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupApp_Shutdown();                      /* extern */
M2C_UNK WifiSetupApp_InitDisplay();                      /* extern */
M2C_UNK WifiSetupApp_InitSystem();                      /* extern */
s32 WifiSetupApp_SetParams(M2C_UNK, M2C_UNK);          /* extern */
M2C_UNK WifiSetupSound_Init();                      /* extern */
M2C_UNK DWCi_IPTlCheckFold();                      /* extern */
M2C_UNK DWCi_IPTlUpdate();                      /* extern */
M2C_UNK WifiSetup_KeepLedBlink();                      /* extern */
M2C_UNK DWCi_TSKlDo(M2C_UNK);               /* extern */
extern u8 data_ov123_020e45d0;
extern s32 data_ov123_020e45d4;
extern M2C_UNK (*data_ov123_020e45dc)();
extern M2C_UNK WifiSetupScreens_Init;

s32 WifiSetupApp_Run(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    data_ov123_020e45d4 = arg0;
    if (WifiSetupApp_SetParams(arg1, arg2) == 0) {
        return -1;
    }
    data_ov123_020e45d0 = 0;
    WifiSetupApp_InitSystem();
    WifiSetupApp_InitDisplay();
    WifiSetupSound_Init();
    WifiSetupApp_SetStateFunc(&WifiSetupScreens_Init);
    do {
        DWCi_IPTlUpdate();
        data_ov123_020e45dc();
        DWCi_TSKlDo(0);
        DWCi_IPTlCheckFold();
        WifiSetup_KeepLedBlink();
        OS_WaitVBlankIntr();
    } while (data_ov123_020e45d0 == 0);
    WifiSetupApp_Shutdown();
    return 0;
}
