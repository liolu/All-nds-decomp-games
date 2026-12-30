/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_IsOpen();
extern s32 WifiSetupSettings_Main;

void WifiSetupSettings_WaitIncompleteDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupSettings_Main);
}
