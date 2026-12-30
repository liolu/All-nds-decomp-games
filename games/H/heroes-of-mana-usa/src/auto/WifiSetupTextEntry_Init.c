/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupMessage_Show(s32, s8, s32);
void WifiSetupBanner_Show(s32);
void WifiSetupBackground_LoadHeader(s32);
void WifiSetupApp_GetScreenArgs(s32 *, s32 *);
void WifiSetupApp_SetStateFunc(void *);
void WifiSetupTextEntry_UpdateCursor(void);
void WifiSetupTextEntry_DrawText(void);
void WifiSetupTextEntry_LoadGraphics(void);
void WifiSetupNet_GetSsid(void *);
TextEntryCursorOam *WifiSetupOamTemplate_AllocOam(s32, s32);
s32 DWCi_FNTlFormBgEx(s32, s32);
TextEntryWork *WifiSetupHeap_Alloc(s32, s32);
s8 WifiSetup_StrLenBounded(void *, s32);
extern u8 sTextEntryBlockIds[];
extern void WifiSetupTextEntry_FadeIn(void);

void WifiSetupTextEntry_Init(void) {
    s32 fieldKind;
    s32 openMode;
    u8 charCodes[2];
    charCodes[0] = sTextEntryBlockIds[0];
    charCodes[1] = sTextEntryBlockIds[1];
    sTextEntry   = WifiSetupHeap_Alloc(0x2C, 4);
    WifiSetupApp_GetScreenArgs(&fieldKind, &openMode);
    if (fieldKind == 0) {
        WifiSetupNet_GetSsid((u8 *) sTextEntry + 8);
        sTextEntry->textLen_s8 = WifiSetup_StrLenBounded((u8 *) sTextEntry + 8, 0x20);
    }
    WifiSetupTextEntry_LoadGraphics();
    WifiSetupBackground_LoadHeader(fieldKind + 9);
    if (openMode == 1) {
        WifiSetupMessage_Show(0x35, -1, 0);
    } else {
        s32 charCode = charCodes[fieldKind];
        WifiSetupMessage_Show(charCode, -1, 0);
    }
    WifiSetupBanner_Show(2);
    sTextEntry->textHandle          = DWCi_FNTlFormBgEx(0, 0);
    sTextEntry->cursorOam           = WifiSetupOamTemplate_AllocOam(0, 0x3E);
    sTextEntry->cursorOam->priority = 3;
    WifiSetupTextEntry_UpdateCursor();
    WifiSetupTextEntry_DrawText();
    WifiSetupApp_SetStateFunc(WifiSetupTextEntry_FadeIn);
}
