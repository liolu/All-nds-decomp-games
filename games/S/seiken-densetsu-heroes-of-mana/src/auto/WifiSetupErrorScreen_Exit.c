/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupMessage_Hide();
s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupApp_SetScreenArgs(s32, s32);
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSettings_SetFromMenu(s32);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern s32 WifiSetupSettings_Init;
extern s32 WifiSetupConnectionList_Init;

void WifiSetupErrorScreen_Exit(void) {
    s32 screenArg;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetupMessage_Hide();
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_GetScreenArgs(0, &screenArg);
    if (screenArg != 0) {
        WifiSetupApp_SetTransition(2, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Init);
        return;
    }
    WifiSetupApp_SetTransition(2, 0);
    WifiSetupApp_SetScreenArgs(0, 0);
    WifiSetupSettings_SetFromMenu(0);
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
}
