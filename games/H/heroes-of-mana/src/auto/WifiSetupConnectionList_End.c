/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 WifiSetupFade_IsBusy(s32);
extern s32 DWCi_STEPlIsEnd(void);
extern s32 WifiSetupButtonBar_IsNotClosing(void);
extern void WifiSetupOam_Delete();
extern void WifiSetupCursor_Hide(void);
extern void WifiSetupMessage_Hide(void);
extern void DWCi_ARClRelease(void *);
extern void WifiSetup_LoadGraphics(void *, void *);
extern void DWCi_GXlInvisible(s32, s32);
extern void WifiSetupApp_SetTransition(s32, s32);
extern void WifiSetupApp_SetStateFunc(void *);
extern u8 *WifiSetupConnections_GetEdit(void);
extern void WifiSetupApp_SetScreenArgs(s32, s32);
extern void WifiSetupSettings_SetFromMenu(s32);
extern void DWCi_HEAPlFree_(void *);
extern u8 GX_LoadOBJPltt;
extern u8 data_ov123_020de130;
extern u8 data_ov123_020e4690;
typedef struct {
    void *a;
    u32 b[3];
    u32 c[3];
    u8 pad[0x1d - 0x1c];
    u8 d;
} Ss;
extern Ss *data_ov123_020e4694;
extern u8 WifiSetupTopMenu_Init;
extern u8 WifiSetupSettings_Init;
extern u8 WifiSetupMethodMenu_Init;
extern u8 WifiSetupUsbConnectorIntro_Init;

void WifiSetupConnectionList_End(void) {
    u32 i;
    u32 j;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (DWCi_STEPlIsEnd() == 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (data_ov123_020e4694->b[i] != 0) {
            WifiSetupOam_Delete();
        }
    }
    for (j = 0; j < 3; j++) {
        if (data_ov123_020e4694->c[j] != 0) {
            WifiSetupOam_Delete();
        }
    }
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    DWCi_ARClRelease(data_ov123_020e4694->a);
    WifiSetup_LoadGraphics(&data_ov123_020de130, &GX_LoadOBJPltt);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x14);
    if (data_ov123_020e4694->d == 2) {
        WifiSetupApp_SetTransition(0, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupTopMenu_Init);
    } else {
        switch (data_ov123_020e4690) {
            default:
                break;
            case 0:
            case 1:
            case 2:
                WifiSetupApp_SetTransition(2, 0);
                if (WifiSetupConnections_GetEdit()[0xE7] == 0xFF) {
                    WifiSetupApp_SetStateFunc(&WifiSetupMethodMenu_Init);
                } else {
                    WifiSetupApp_SetScreenArgs(0, 0);
                    WifiSetupSettings_SetFromMenu(0);
                    WifiSetupApp_SetStateFunc(&WifiSetupSettings_Init);
                }
                break;
            case 3:
                WifiSetupApp_SetTransition(2, 1);
                WifiSetupApp_SetStateFunc(&WifiSetupUsbConnectorIntro_Init);
                break;
        }
    }
    DWCi_HEAPlFree_(&data_ov123_020e4694);
}
