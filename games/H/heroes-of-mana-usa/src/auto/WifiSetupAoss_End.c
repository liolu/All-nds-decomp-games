/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Destroy();                      /* extern */
s32 WifiSetupButtonBar_IsNotClosing();                          /* extern */
M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupApp_StopAossClient(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020e461c;
extern M2C_UNK WifiSetupAossDone_Init;
extern M2C_UNK WifiSetupMethodMenu_Init;

void WifiSetupAoss_End(void) {
    M2C_UNK var_r0;

    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if ((data_ov123_020e461c == 0) && (WifiSetupFade_IsBusy(1) != 0)) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    if (data_ov123_020e461c != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    WifiSetupApp_StopAossClient(var_r0);
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    if (data_ov123_020e461c == 0) {
        WifiSetupMessage_Hide();
        DWCi_GXlInvisible(1, 1);
    }
    DWCi_GXlInvisible(0, 0x15);
    if (data_ov123_020e461c == 0) {
        WifiSetupApp_SetTransition(2, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupMethodMenu_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupAossDone_Init);
}
