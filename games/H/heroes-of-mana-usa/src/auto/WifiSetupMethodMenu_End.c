/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_IsNotClosing();                          /* extern */
M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupCursor_Hide();                      /* extern */
M2C_UNK WifiSetupApp_SetScreenArgs(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSettings_SetFromMenu(M2C_UNK);               /* extern */
M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern s8 data_ov123_020e467c;
extern u8 data_ov123_020e4680;
extern s32 data_ov123_020e4684;
extern M2C_UNK WifiSetupAoss_Init;
extern M2C_UNK WifiSetupSettings_Init;
extern M2C_UNK WifiSetupAutoSearch_Init;
extern M2C_UNK WifiSetupApScanScreen_Init;
extern M2C_UNK WifiSetupConnectionList_Init;

void WifiSetupMethodMenu_End(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    DWCi_ARClRelease(data_ov123_020e4684);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x14);
    if (data_ov123_020e4680 == 0) {
        WifiSetupApp_SetTransition(2, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Init);
        return;
    }
    switch (data_ov123_020e467c) {
        case 0:
            WifiSetupApp_SetTransition(2, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(2, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupAoss_Init);
            return;
        case 2:
            WifiSetupApp_SetTransition(2, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_Init);
            return;
        case 3:
            WifiSetupApp_SetTransition(2, 0);
            WifiSetupApp_SetScreenArgs(0, 0);
            WifiSetupSettings_SetFromMenu(1);
            WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
            return;
        default:
            return;
    }
}
