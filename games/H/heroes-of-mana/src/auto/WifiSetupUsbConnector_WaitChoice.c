/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupDialog_GetSelected();
s32 WifiSetupDialog_Close();
extern s8 sUsbSearchState;
extern s32 WifiSetupUsbConnector_WaitChoiceClosed;

void WifiSetupUsbConnector_WaitChoice(void) {
    s32 v;

    v = WifiSetupDialog_GetSelected();
    switch (v) {
        case 1:
            sUsbSearchState = 3;
            WifiSetupSound_Play(6);
            break;
        case 0:
            sUsbSearchState = 1;
            WifiSetupSound_Play(7);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnector_WaitChoiceClosed);
}
