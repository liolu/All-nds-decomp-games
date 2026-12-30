/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
extern s32 WifiSetupApScanScreen_Exit;

void WifiSetupApScanScreen_CheckButtons(void) {
    if (WifiSetupButtonBar_GetSelected() != 0) {
        return;
    }
    WifiSetupSound_Stop();
    WifiSetupSound_Play(7);
    WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_Exit);
}
