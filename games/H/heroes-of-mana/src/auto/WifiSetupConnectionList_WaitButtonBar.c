/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Unlock();                      /* extern */
s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupStepBanner_IsBusy();                          /* extern */
extern M2C_UNK WifiSetupConnectionList_Main;

void WifiSetupConnectionList_WaitButtonBar(void) {
    if (WifiSetupButtonBar_GetSelected() == -2) {
        return;
    }
    if (WifiSetupStepBanner_IsBusy() == 1) {
        return;
    }
    WifiSetupButtonBar_Unlock();
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Main);
}
