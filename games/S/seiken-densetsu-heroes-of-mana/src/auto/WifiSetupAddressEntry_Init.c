/* compiler: 1.2/sp3 */
/* near start: 10 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct BT {
    u8 b[5];
} BT;
typedef struct FT {
    void (*f[5])(void *);
} FT;
typedef struct H {
    u16 a0;
    u16 a1;
    u16 lo : 10;
    u16 m : 2;
    u16 hi : 4;
} H;
typedef struct G {
    s32 f0;
    H *f4;
    u8 s[0xc];
    u8 b14;
} G;
extern BT data_ov123_020d3800;
extern FT data_ov123_020d381c;
extern G *data_ov123_020dfb1c;
extern u8 data_ov123_020d97d8[];
extern void WifiSetupAddressEntry_FadeIn(void);
G *WifiSetupHeap_Alloc(s32, s32);
void WifiSetupApp_GetScreenArgs(s32 *, s32);
s32 memcmp(const void *, const void *, s32);
void MI_CpuFill8(void *, u8, u32);
void WifiSetupAddressEntry_LoadGraphics(void);
void WifiSetupBackground_LoadHeader(s32);
void WifiSetupMessage_Show(s32, s32, s32);
void WifiSetupBanner_Show(s32);
s32 DWCi_FNTlFormBgEx(s32, s32);
H *WifiSetupOamTemplate_AllocOam(s32, s32);
void DWCi_SceneSetEditAddressDispCaret(void);
void WifiSetupAddressEntry_DrawDigits(void);
void WifiSetupApp_SetStateFunc(void (*)(void));

void WifiSetupAddressEntry_Init(void) {
    G *g;
    BT bt;
    s32 idx;
    FT ft;
    ft                  = data_ov123_020d381c;
    bt                  = data_ov123_020d3800;
    data_ov123_020dfb1c = WifiSetupHeap_Alloc(0x18, 4);
    WifiSetupApp_GetScreenArgs(&idx, 0);
    ft.f[idx](data_ov123_020dfb1c->s);
    g = data_ov123_020dfb1c;
    if (memcmp(g->s, data_ov123_020d97d8, 3) != 0) {
        g->b14 = 3;
    } else {
        MI_CpuFill8(g->s, 0, 0xc);
        data_ov123_020dfb1c->b14 = 0;
    }
    WifiSetupAddressEntry_LoadGraphics();
    WifiSetupBackground_LoadHeader(idx + 0xb);
    WifiSetupMessage_Show(bt.b[idx], -1, 0);
    WifiSetupBanner_Show(2);
    data_ov123_020dfb1c->f0    = DWCi_FNTlFormBgEx(0, 0);
    data_ov123_020dfb1c->f4    = WifiSetupOamTemplate_AllocOam(0, 0x3f);
    data_ov123_020dfb1c->f4->m = 3;
    DWCi_SceneSetEditAddressDispCaret();
    WifiSetupAddressEntry_DrawDigits();
    WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_FadeIn);
}
