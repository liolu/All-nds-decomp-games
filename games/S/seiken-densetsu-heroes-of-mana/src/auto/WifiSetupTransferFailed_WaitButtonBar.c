/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Unlock();                      /* extern */
s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupTransfer_IsFinished();                          /* extern */
extern M2C_UNK WifiSetupTransferFailed_Main;

void WifiSetupTransferFailed_WaitButtonBar(void) {
    if (WifiSetupButtonBar_GetSelected() == -2) {
        return;
    }
    if (WifiSetupTransfer_IsFinished() == 0) {
        return;
    }
    WifiSetupButtonBar_Unlock();
    WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_Main);
}
