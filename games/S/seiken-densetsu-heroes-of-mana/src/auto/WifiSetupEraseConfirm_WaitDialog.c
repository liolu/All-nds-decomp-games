/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_GetSelected();
s32 WifiSetupDialog_Close();
extern s8 sEraseConfirmed;
extern s32 WifiSetupEraseConfirm_WaitDialogClosed;

void WifiSetupEraseConfirm_WaitDialog(void) {
    switch (WifiSetupDialog_GetSelected()) {
        case 1:
            WifiSetupSound_Play(0xE);
            sEraseConfirmed = 1;
            break;
        case 0:
            WifiSetupSound_Play(7);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_WaitDialogClosed);
}
