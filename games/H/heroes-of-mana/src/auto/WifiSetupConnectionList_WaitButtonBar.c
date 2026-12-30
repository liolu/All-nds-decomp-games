/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Unlock();
s32 WifiSetupButtonBar_GetSelected();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupStepBanner_IsBusy();
extern s32 WifiSetupConnectionList_Main;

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
