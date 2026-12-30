/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_GetSelected();
extern s32 WifiSetupTransferConfirm_Main;

void WifiSetupTransferConfirm_WaitDialog(void) {
    if (WifiSetupDialog_GetSelected() == -2) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_Main);
}
