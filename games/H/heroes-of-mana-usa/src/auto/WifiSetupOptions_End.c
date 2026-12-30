/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_IsNotClosing();                          /* extern */
M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupCursor_Hide();                      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK DWCi_ARClRelease(s32);                   /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK DWCi_OBJlDelete(s32);                   /* extern */
extern u8 data_ov123_020e45ec;
extern u8 data_ov123_020e45f0;
extern s32 data_ov123_020e45f4;
extern s32 data_ov123_020e45f8;
extern M2C_UNK WifiSetupTopMenu_Init;
extern M2C_UNK WifiSetupEraseConfirm_Init;
extern M2C_UNK WifiSetupSystemInfo_Init;
extern M2C_UNK WifiSetupTransferIntro_Init;

void WifiSetupOptions_End(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    DWCi_OBJlDelete(data_ov123_020e45f8);
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    DWCi_ARClRelease(data_ov123_020e45f4);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x14);
    if (data_ov123_020e45f0 == 0) {
        WifiSetupApp_SetTransition(0, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Init);
        return;
    }
    switch (data_ov123_020e45ec) {                  /* irregular */
        case 0:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupSystemInfo_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_Init);
            return;
        case 2:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupTransferIntro_Init);
            return;
    }
}
