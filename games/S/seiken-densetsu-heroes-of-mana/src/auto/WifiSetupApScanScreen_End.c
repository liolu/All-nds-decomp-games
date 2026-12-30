/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Destroy();                      /* extern */
s32 WifiSetupButtonBar_IsNotClosing();                          /* extern */
M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupApp_SetScreenArgs(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupApScan_Stop();                          /* extern */
M2C_UNK WifiSetupApScan_Free();                      /* extern */
M2C_UNK WifiSetupNet_LoadEdit(u8);                    /* extern */
void *WifiSetupConnections_GetEdit();                        /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfb48;
extern M2C_UNK WifiSetupListScreen_Init;
extern M2C_UNK WifiSetupMethodMenu_Init;

void WifiSetupApScanScreen_End(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    do {

    } while (WifiSetupApScan_Stop() == 0);
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetupMessage_Hide();
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x15);
    if (data_ov123_020dfb48 != 1) {
        WifiSetupApScan_Free();
        WifiSetupNet_LoadEdit(M2C_FIELD(WifiSetupConnections_GetEdit(), u8 *, 0xF4));
        WifiSetupApp_SetTransition(2, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupMethodMenu_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetScreenArgs(0, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupListScreen_Init);
}
