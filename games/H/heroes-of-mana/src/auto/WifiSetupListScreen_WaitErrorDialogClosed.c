/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Unlock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupScrollBar_Enable();
s32 WifiSetupDialog_IsOpen();
extern s32 WifiSetupListScreen_Main;

void WifiSetupListScreen_WaitErrorDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupButtonBar_Unlock();
    WifiSetupScrollBar_Enable();
    WifiSetupApp_SetStateFunc(&WifiSetupListScreen_Main);
}
