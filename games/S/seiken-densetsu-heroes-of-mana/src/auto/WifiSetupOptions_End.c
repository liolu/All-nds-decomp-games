/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_IsNotClosing();
s32 WifiSetupMessage_Hide();
s32 WifiSetupCursor_Hide();
s32 WifiSetupApp_SetTransition(s32, s32);
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 DWCi_ARClRelease(s32);
s32 WifiSetupFade_IsBusy(s32);
s32 DWCi_GXlInvisible(s32, s32);
s32 DWCi_OBJlDelete(s32);
extern u8 sOptionsCursor;
extern u8 sOptionsExitFlag;
extern s32 sOptionsGfxData;
extern s32 data_ov123_020dfad8;
extern s32 WifiSetupTopMenu_Init;
extern s32 WifiSetupEraseConfirm_Init;
extern s32 WifiSetupSystemInfo_Init;
extern s32 WifiSetupTransferIntro_Init;

void WifiSetupOptions_End(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    DWCi_OBJlDelete(data_ov123_020dfad8);
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    DWCi_ARClRelease(sOptionsGfxData);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x14);
    if (sOptionsExitFlag == 0) {
        WifiSetupApp_SetTransition(0, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Init);
        return;
    }
    switch (sOptionsCursor) {                  /* irregular */
        case 0:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupSystemInfo_Init);
            return;
        case 1:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_Init);
            return;
        case 2:
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetStateFunc(&WifiSetupTransferIntro_Init);
            return;
    }
}
