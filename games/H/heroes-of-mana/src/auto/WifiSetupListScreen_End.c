/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x28];
    u8 f28;
    u8 pad2;
} Unit;
typedef struct {
    Unit *units;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 a[5];
    s32 b[5];
    s32 f38;
    s32 f3c;
    u8 pad40[0x12];
    u8 f52;
    u8 f53;
    u8 f54;
} G;

extern G *data_ov123_020e4654;
extern u8 data_ov123_020e464c;
extern void WifiSetupMethodMenu_Init(void);
extern void WifiSetupApScanScreen_Init(void);
extern void WifiSetupTextEntry_Init(void);
extern void WifiSetupTestPrompt_Init(void);

s32 WifiSetupButtonBar_IsNotClosing(void);
void WifiSetupMessage_Hide(void);
void WifiSetupCursor_Hide(void);
void WifiSetupApp_SetScreenArgs(s32, s32);
void WifiSetupApp_SetTransition(s32, s32);
void WifiSetupApp_SetStateFunc(void *);
void WifiSetupScreenMap_Free(void);
void WifiSetupScrollBar_Destroy(void);
void WifiSetupApScan_Free(void);
void WifiSetupNet_LoadEdit(u8);
u8 *WifiSetupConnections_GetEdit(void);
void WifiSetupNet_SetSsid(void *);
void DWCi_ARClRelease(s32);
s32 WifiSetupFade_IsBusy(s32);
void DWCi_FNTlDeleteBg(s32);
void DWCi_GXlInvisible(s32, s32);
void DWCi_HEAPlFree_(void *);
void DWCi_OBJlDelete(s32);
void WifiSetupTask_Destroy(s32, s32);

void WifiSetupListScreen_End(void) {
    s32 i;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    WifiSetupTask_Destroy(1, data_ov123_020e4654->f3c);
    for (i = 0; i < 5; i++) {
        if (data_ov123_020e4654->a[i] != 0) {
            DWCi_OBJlDelete(data_ov123_020e4654->a[i]);
        }
        if (data_ov123_020e4654->b[i] != 0) {
            DWCi_OBJlDelete(data_ov123_020e4654->b[i]);
        }
    }
    DWCi_FNTlDeleteBg(data_ov123_020e4654->fc);
    WifiSetupScrollBar_Destroy();
    WifiSetupCursor_Hide();
    WifiSetupMessage_Hide();
    WifiSetupScreenMap_Free();
    DWCi_ARClRelease(data_ov123_020e4654->f4);
    DWCi_ARClRelease(data_ov123_020e4654->f8);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x1D);
    *(volatile s32 *) 0x04000010 = 0;
    *(volatile s32 *) 0x04000018 = 0;
    if (data_ov123_020e4654->f54 == 0) {
        WifiSetupApScan_Free();
        WifiSetupNet_LoadEdit(WifiSetupConnections_GetEdit()[0xF4]);
        WifiSetupApp_SetTransition(2, 0);
        WifiSetupApp_SetStateFunc((void *) WifiSetupMethodMenu_Init);
    } else if (data_ov123_020e464c == 4) {
        WifiSetupApScan_Free();
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc((void *) WifiSetupApScanScreen_Init);
    } else {
        WifiSetupNet_SetSsid(&data_ov123_020e4654->units[data_ov123_020e4654->f52]);
        WifiSetupApp_SetTransition(0, 0);
        if (data_ov123_020e4654->units[data_ov123_020e4654->f52].f28 != 0) {
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetScreenArgs(1, 1);
            WifiSetupApp_SetStateFunc((void *) WifiSetupTextEntry_Init);
        } else {
            WifiSetupApp_SetTransition(0, 1);
            WifiSetupApp_SetScreenArgs(0, 1);
            WifiSetupApp_SetStateFunc((void *) WifiSetupTestPrompt_Init);
        }
    }
    DWCi_HEAPlFree_(&data_ov123_020e4654);
}
