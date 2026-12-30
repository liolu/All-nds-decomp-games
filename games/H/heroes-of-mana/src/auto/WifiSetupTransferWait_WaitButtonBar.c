/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
extern M2C_UNK WifiSetupTransferWait_Main;

void WifiSetupTransferWait_WaitButtonBar(void) {
    if (WifiSetupButtonBar_GetSelected() == -2) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_Main);
}
