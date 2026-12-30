/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Unlock();
s32 WifiSetupButtonBar_GetSelected();
s32 WifiSetupApp_SetStateFunc(s32 *);
extern s32 WifiSetupTransferIntro_Main;

void WifiSetupTransferIntro_WaitButtonBar(void) {
    if (WifiSetupButtonBar_GetSelected() == -2) {
        return;
    }
    WifiSetupButtonBar_Unlock();
    WifiSetupApp_SetStateFunc(&WifiSetupTransferIntro_Main);
}
