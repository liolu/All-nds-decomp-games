/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupApp_GetKind();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupFade_IsBusy(s32);
extern s32 WifiSetupTopMenu_Init;
extern s32 WifiSetupConnectionList_Init;

void WifiSetupScreens_WaitFadeIn(void) {
    s32 appKind;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    appKind = WifiSetupApp_GetKind();
    switch (appKind) {                              /* irregular */
        case 0:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(1, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Init);
            return;
    }
}
