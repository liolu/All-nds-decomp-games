/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupDialog_GetSelected();                          /* extern */
extern M2C_UNK WifiSetupTransferConfirm_Main;

void WifiSetupTransferConfirm_WaitDialog(void) {
    if (WifiSetupDialog_GetSelected() == -2) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_Main);
}
