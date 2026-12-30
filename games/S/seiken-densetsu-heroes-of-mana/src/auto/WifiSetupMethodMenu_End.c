/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupMessage_Hide();
s32 WifiSetupCursor_Hide();
s32 WifiSetupApp_SetScreenArgs(s32, s32);
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSettings_SetFromMenu(s32);
s32 DWCi_ARClRelease(s32);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern s8 sMethodMenuCursor;
extern u8 sMethodMenuExitFlag;
extern s32 sMethodMenuGfxData;
extern s32 WifiSetupAoss_Init;
extern s32 WifiSetupSettings_Init;
extern s32 WifiSetupAutoSearch_Init;
extern s32 WifiSetupApScanScreen_Init;
extern s32 WifiSetupConnectionList_Init;

void WifiSetupMethodMenu_End(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    DWCi_ARClRelease(sMethodMenuGfxData);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x14);
    if (sMethodMenuExitFlag == 0) {
        WifiSetupApp_SetTransition(2, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Init);
        return;
    }
    switch (sMethodMenuCursor) {
        case 0:
            WifiSetupApp_SetTransition(2, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupApScanScreen_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(2, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupAoss_Init);
            return;
        case 2:
            WifiSetupApp_SetTransition(2, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_Init);
            return;
        case 3:
            WifiSetupApp_SetTransition(2, 0);
            WifiSetupApp_SetScreenArgs(0, 0);
            WifiSetupSettings_SetFromMenu(1);
            WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
            return;
        default:
            return;
    }
}
