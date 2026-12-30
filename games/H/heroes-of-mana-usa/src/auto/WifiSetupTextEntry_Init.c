/* compiler: 1.2/sp3 */
/* near start: 1 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct Q {
    u16 a0;
    u16 a2;
    u16 lo : 10;
    u16 mode : 2;
    u16 hi : 4;
} Q;
typedef struct S {
    s32 f0;
    Q *q;
    u8 body[0x21];
    s8 b29;
} S;

void WifiSetupMessage_Show(s32, s8, s32);
void WifiSetupBanner_Show(s32);
void WifiSetupBackground_LoadHeader(s32);
void WifiSetupApp_GetScreenArgs(s32 *, s32 *);
void WifiSetupApp_SetStateFunc(void *);
void WifiSetupTextEntry_UpdateCursor(void);
void WifiSetupTextEntry_DrawText(void);
void WifiSetupTextEntry_LoadGraphics(void);
void WifiSetupNet_GetSsid(void *);
Q *WifiSetupOamTemplate_AllocOam(s32, s32);
s32 DWCi_FNTlFormBgEx(s32, s32);
S *WifiSetupHeap_Alloc(s32, s32);
s8 WifiSetup_StrLenBounded(void *, s32);
extern u8 data_ov123_020d7f44[];
extern S *data_ov123_020e4638;
extern void WifiSetupTextEntry_FadeIn(void);

void WifiSetupTextEntry_Init(void) {
    s32 sp4;
    s32 sp8;
    u8 sp[2];
    sp[0]               = data_ov123_020d7f44[0];
    sp[1]               = data_ov123_020d7f44[1];
    data_ov123_020e4638 = WifiSetupHeap_Alloc(0x2C, 4);
    WifiSetupApp_GetScreenArgs(&sp4, &sp8);
    if (sp4 == 0) {
        WifiSetupNet_GetSsid((u8 *) data_ov123_020e4638 + 8);
        data_ov123_020e4638->b29 = WifiSetup_StrLenBounded((u8 *) data_ov123_020e4638 + 8, 0x20);
    }
    WifiSetupTextEntry_LoadGraphics();
    WifiSetupBackground_LoadHeader(sp4 + 9);
    if (sp8 == 1) {
        WifiSetupMessage_Show(0x35, -1, 0);
    } else {
        s32 t = sp[sp4];
        WifiSetupMessage_Show(t, -1, 0);
    }
    WifiSetupBanner_Show(2);
    data_ov123_020e4638->f0      = DWCi_FNTlFormBgEx(0, 0);
    data_ov123_020e4638->q       = WifiSetupOamTemplate_AllocOam(0, 0x3E);
    data_ov123_020e4638->q->mode = 3;
    WifiSetupTextEntry_UpdateCursor();
    WifiSetupTextEntry_DrawText();
    WifiSetupApp_SetStateFunc(WifiSetupTextEntry_FadeIn);
}
