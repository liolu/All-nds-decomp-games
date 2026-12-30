/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupBusyIcon_Destroy();
s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupMessage_Hide();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupClient_Stop();
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sAutoReceiveNext;
extern s32 WifiSetupAutoDone_Init;
extern s32 WifiSetupMethodMenu_Init;

void WifiSetupAutoReceive_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if ((sAutoReceiveNext == 0) && (WifiSetupFade_IsBusy(1) != 0)) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    if (sAutoReceiveNext == 0) {
        WifiSetupMessage_Hide();
        DWCi_GXlInvisible(1, 1);
    }
    WifiSetupClient_Stop();
    if (sAutoReceiveNext == 0) {
        WifiSetupApp_SetTransition(2, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupMethodMenu_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoDone_Init);
}
