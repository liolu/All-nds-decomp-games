/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupButtonBar_GetSelected();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern s32 WifiSetupEraseConfirm_WaitDialog;
extern s32 WifiSetupEraseConfirm_Exit;

void WifiSetupEraseConfirm_CheckButtons(void) {
    s32 button;

    button = WifiSetupButtonBar_GetSelected();
    switch (button) {                              /* irregular */
        case 0:
            WifiSetupSound_Play(7);
            WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_Exit);
            return;
        case 1:
            WifiSetupSound_Play(6);
            WifiSetupDialog_Open(0x18, 0, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_WaitDialog);
            return;
    }
}
