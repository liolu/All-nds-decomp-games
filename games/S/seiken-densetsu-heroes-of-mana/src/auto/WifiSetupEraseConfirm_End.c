/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupMessage_Hide();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sEraseConfirmed;
extern s32 WifiSetupEraseDone_Init;
extern s32 WifiSetupOptions_Init;

void WifiSetupEraseConfirm_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if ((sEraseConfirmed == 0) && (WifiSetupFade_IsBusy(1) != 0)) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    DWCi_FNTlDeleteBgLcd(0);
    if (sEraseConfirmed == 0) {
        WifiSetupMessage_Hide();
        DWCi_GXlInvisible(1, 1);
    }
    DWCi_GXlInvisible(0, 0x15);
    if (sEraseConfirmed == 0) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupOptions_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupEraseDone_Init);
}
