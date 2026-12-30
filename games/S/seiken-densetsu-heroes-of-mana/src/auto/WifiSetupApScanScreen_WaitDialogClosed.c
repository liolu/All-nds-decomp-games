/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupDialog_IsOpen();
extern s32 WifiSetupApScanScreen_Exit;

void WifiSetupApScanScreen_WaitDialogClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_Exit);
}
