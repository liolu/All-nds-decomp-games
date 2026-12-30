/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct BT {
    u8 b[5];
} BT;
typedef struct FT {
    void (*f[5])(void *);
} FT;
extern BT sAddressBlockIds;
extern FT sAddressEntryFuncTable;
extern u8 kBlankOctetStr[];
extern void WifiSetupAddressEntry_FadeIn(void);
AddressEntryWork *WifiSetupHeap_Alloc(s32, s32);
void WifiSetupApp_GetScreenArgs(s32 *, s32);
s32 memcmp(const void *, const void *, s32);
void MI_CpuFill8(void *, u8, u32);
void WifiSetupAddressEntry_LoadGraphics(void);
void WifiSetupBackground_LoadHeader(s32);
void WifiSetupMessage_Show(s32, s32, s32);
void WifiSetupBanner_Show(s32);
s32 DWCi_FNTlFormBgEx(s32, s32);
AddressCursorOam *WifiSetupOamTemplate_AllocOam(s32, s32);
void DWCi_SceneSetEditAddressDispCaret(void);
void WifiSetupAddressEntry_DrawDigits(void);
void WifiSetupApp_SetStateFunc(void (*)(void));

void WifiSetupAddressEntry_Init(void) {
    AddressEntryWork *g;
    BT bt;
    s32 idx;
    FT ft;
    ft            = sAddressEntryFuncTable;
    bt            = sAddressBlockIds;
    sAddressEntry = WifiSetupHeap_Alloc(0x18, 4);
    WifiSetupApp_GetScreenArgs(&idx, 0);
    ft.f[idx](sAddressEntry->digits);
    g = sAddressEntry;
    if (memcmp(g->digits, kBlankOctetStr, 3) != 0) {
        g->addressKind = 3;
    } else {
        MI_CpuFill8(g->digits, 0, 0xc);
        sAddressEntry->addressKind = 0;
    }
    WifiSetupAddressEntry_LoadGraphics();
    WifiSetupBackground_LoadHeader(idx + 0xb);
    WifiSetupMessage_Show(bt.b[idx], -1, 0);
    WifiSetupBanner_Show(2);
    sAddressEntry->textHandle          = DWCi_FNTlFormBgEx(0, 0);
    sAddressEntry->cursorOam           = WifiSetupOamTemplate_AllocOam(0, 0x3f);
    sAddressEntry->cursorOam->priority = 3;
    DWCi_SceneSetEditAddressDispCaret();
    WifiSetupAddressEntry_DrawDigits();
    WifiSetupApp_SetStateFunc(WifiSetupAddressEntry_FadeIn);
}
