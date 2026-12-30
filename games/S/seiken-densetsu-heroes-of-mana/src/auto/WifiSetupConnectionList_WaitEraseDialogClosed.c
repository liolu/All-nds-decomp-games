/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Unlock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_IsOpen();
extern s32 WifiSetupConnectionList_Main;

void WifiSetupConnectionList_WaitEraseDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupButtonBar_Unlock();
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Main);
}
