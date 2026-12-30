/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Destroy();
s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupMessage_Hide();
s32 WifiSetupApp_SetScreenArgs(s32, s32);
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupApScan_Stop();
s32 WifiSetupApScan_Free();
s32 WifiSetupNet_LoadEdit(u8);
void *WifiSetupConnections_GetEdit();
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sApScanScreenState;
extern s32 WifiSetupListScreen_Init;
extern s32 WifiSetupMethodMenu_Init;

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
    if (sApScanScreenState != 1) {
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
