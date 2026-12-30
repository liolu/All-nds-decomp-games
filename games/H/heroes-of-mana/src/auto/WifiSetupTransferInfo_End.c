/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_FNTlDeleteBgLcd(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern s32 WifiSetupTransferWait_Init;

void WifiSetupTransferInfo_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    DWCi_FNTlDeleteBgLcd(0);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_Init);
}
