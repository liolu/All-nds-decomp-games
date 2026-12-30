/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Hide();
s32 WifiSetupApp_GetScreenArgs(s32, s32 *);
s32 WifiSetupApp_SetScreenArgs(s32, s32);
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 DWCi_STEPlIsEnd();
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern s32 WifiSetupTopMenu_Init;
extern s32 WifiSetupSettings_Init;

void WifiSetupConnectionOk_End(void) {
    s32 nextArg;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (DWCi_STEPlIsEnd() == 0) {
        return;
    }
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetupMessage_Hide();
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_SetTransition(2, 1);
    WifiSetupApp_GetScreenArgs(0, &nextArg);
    if (nextArg == 0) {
        WifiSetupApp_SetScreenArgs(0, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Init);
}
