/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_GetSelected();
s32 WifiSetupDialog_Close();
extern s32 WifiSetupListScreen_WaitErrorDialogClosed;

void WifiSetupListScreen_WaitErrorDialog(void) {
    if (WifiSetupDialog_GetSelected() != 0) {
        return;
    }
    WifiSetupSound_Play(6);
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupListScreen_WaitErrorDialogClosed);
}
