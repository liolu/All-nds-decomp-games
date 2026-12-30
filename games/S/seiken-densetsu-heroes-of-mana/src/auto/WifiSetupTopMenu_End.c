/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupMessage_Hide();
s32 WifiSetupCursor_Hide();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 DWCi_ARClRelease(s32);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_GXlInvisible(s32, s32);
extern u8 sTopMenuCursor;
extern s32 sTopMenuGfxData;
extern s32 WifiSetupOptions_Init;
extern s32 WifiSetupConnectionList_Init;

void WifiSetupTopMenu_End(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    DWCi_ARClRelease(sTopMenuGfxData);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x14);
    switch (sTopMenuCursor) {                  /* irregular */
        case 0:
            WifiSetupApp_SetTransition(1, 0);
            WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(0, 0);
            WifiSetupApp_SetStateFunc(&WifiSetupOptions_Init);
            return;
    }
}
