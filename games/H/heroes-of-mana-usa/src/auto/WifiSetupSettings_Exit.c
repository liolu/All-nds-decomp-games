/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    void *unk_0;
    u8 unk_4[4];
    void *unk_8;
    void *unk_c[2];
    u8 unk_14[4];
    void *unk_18[7];
    void *unk_34;
    u8 unk_38[4];
    void *unk_3c;
    u8 unk_40;
} Scene;

typedef struct {
    u8 unk_0[0xc0];
    u8 unk_c0[4];
    u8 unk_c4[4];
    u8 unk_c8[8];
    u8 unk_d0;
    u8 unk_d1[0x1f];
    u8 unk_f0[4];
    u8 unk_f4;
    u8 unk_f5;
    u8 unk_f6;
} Save;

u8 WifiSetupFade_IsBusy(s32);
void WifiSetupTask_Destroy(s32, void *);
void DWCi_OBJlDelete(void *);
void WifiSetupScrollBar_Destroy(void);
void DWCi_FNTlDeleteBgLcd(s32);
void WifiSetupCursor_Hide(void);
s32 WifiSetupMessage_Hide(void);
void WifiSetupScreenMap_Free(void);
void DWCi_ARClRelease(void *);
void WifiSetup_LoadGraphics(void *, void *);
void DWCi_GXlInvisible(s32, s32);
void WifiSetupApp_SetScreenArgs(s32, s32);
void WifiSetupApp_SetTransition(s32, s32);
void WifiSetupApp_SetStateFunc(void *);
Save *WifiSetupConnections_GetEdit(void);
u8 DWCi_BACKUPlConvMaskCidr(u8 *);
void WifiSetupNet_LoadEdit(u8);
void DWCi_HEAPlFree_(Scene **);
void MI_CpuFill8(void *, u8, u32);
void GX_LoadOBJPltt(void *, u32, u32);
void WifiSetupTextEntry_Init(void);
void WifiSetupAddressEntry_Init(void);
void WifiSetupConnectionTest_Init(void);
void WifiSetupSaveScreen_Init(void);
void WifiSetupConnectionList_Init(void);
void WifiSetupMethodMenu_Init(void);
extern Scene *data_ov123_020e4654;
extern u8 data_ov123_020ddf98[];
extern u8 data_ov123_020e4648;

void WifiSetupSettings_Exit(void) {
    s32 i;
    u32 st;
    s32 idx;
    Save *s;

    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupTask_Destroy(0, data_ov123_020e4654->unk_0);
    WifiSetupTask_Destroy(1, data_ov123_020e4654->unk_3c);
    for (i = 0; i < 7; i++) {
        DWCi_OBJlDelete(data_ov123_020e4654->unk_18[i]);
    }
    if (data_ov123_020e4654->unk_34 != NULL) {
        DWCi_OBJlDelete(data_ov123_020e4654->unk_34);
    }
    WifiSetupScrollBar_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    WifiSetupCursor_Hide();
    if (data_ov123_020e4654->unk_40 != 12) {
        WifiSetupMessage_Hide();
    }
    WifiSetupScreenMap_Free();
    DWCi_ARClRelease(data_ov123_020e4654->unk_8);
    for (i = 0; i < 2; i++) {
        DWCi_ARClRelease(data_ov123_020e4654->unk_c[i]);
    }
    WifiSetup_LoadGraphics(data_ov123_020ddf98, GX_LoadOBJPltt);
    DWCi_GXlInvisible(1, 1);
    DWCi_GXlInvisible(0, 0x1d);
    *(volatile u32 *) 0x4000010 = 0;
    *(volatile u32 *) 0x4000018 = 0;
    *(volatile u16 *) 0x400000c = (*(volatile u16 *) 0x400000c & 0x43) | 0xe10;
    st                          = data_ov123_020e4654->unk_40;
    switch (st) {
        case 0:
        case 1:
            WifiSetupApp_SetScreenArgs(st, 0);
            WifiSetupApp_SetTransition(2, 0);
            WifiSetupApp_SetStateFunc(WifiSetupTextEntry_Init);
            break;
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
            idx = st - 4;
            if (st >= 9) {
                idx -= 2;
            }
            WifiSetupApp_SetTransition(2, 0);
            WifiSetupApp_SetScreenArgs(idx, 0);
            WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_Init);
            break;
        case 11:
            s         = WifiSetupConnections_GetEdit();
            s->unk_d0 = DWCi_BACKUPlConvMaskCidr(s->unk_f0);
            if (s->unk_f5 != 0) {
                MI_CpuFill8(s->unk_c0, 0, 4);
                MI_CpuFill8(s->unk_c4, 0, 4);
                MI_CpuFill8(s->unk_f0, 0, 4);
                s->unk_d0 = 0;
            }
            if (s->unk_f6 != 0) {
                MI_CpuFill8(s->unk_c8, 0, 8);
            }
            WifiSetupApp_SetTransition(2, 0);
            WifiSetupApp_SetScreenArgs(0, 0);
            WifiSetupApp_SetStateFunc(WifiSetupConnectionTest_Init);
            break;
        case 12:
            WifiSetupApp_SetTransition(0, 0);
            WifiSetupApp_SetStateFunc(WifiSetupSaveScreen_Init);
            break;
        case 13:
            if (data_ov123_020e4648 == 0) {
                WifiSetupApp_SetTransition(2, 1);
                WifiSetupApp_SetStateFunc(WifiSetupConnectionList_Init);
            } else {
                WifiSetupNet_LoadEdit(WifiSetupConnections_GetEdit()->unk_f4);
                WifiSetupApp_SetTransition(0, 1);
                WifiSetupApp_SetStateFunc(WifiSetupMethodMenu_Init);
            }
            break;
    }
    DWCi_HEAPlFree_(&data_ov123_020e4654);
}
