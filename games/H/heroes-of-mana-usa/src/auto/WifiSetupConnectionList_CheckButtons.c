/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    u8 pad[0x1d];
    u8 f1d;
} G;
extern G *data_ov123_020e4674;
extern u8 data_ov123_020e4670;
extern s8 data_ov123_020d8104[];
extern void WifiSetupScreens_StartQuit(void);
extern void WifiSetupConnectionList_WaitEraseDialog(void);
extern void WifiSetupConnectionList_Exit(void);
s8 WifiSetupButtonBar_GetSelected(void);
u32 WifiSetupApp_GetKind(void);
void WifiSetupSound_Play(s32);
void WifiSetupButtonBar_Lock(void);
void WifiSetupApp_SetStateFunc(void (*)(void));
u8 WifiSetupNet_GetSlotType(s32);
void WifiSetupButtonBar_SetSelected(s8);
u8 WifiSetupApp_GetLanguage(void);
void WifiSetupDialog_Open(s32, s32, s32, s32, s32);
void WifiSetupConnectionList_PressEraseButton(void);
void WifiSetupNet_LoadEdit(s32);
void WifiSetupConnectionList_HighlightSelection(void);
void WifiSetupConnectionList_CheckButtons(void) {
    u32 v;
    s32 r4;
    switch (WifiSetupButtonBar_GetSelected()) {
        case 0:
            switch (WifiSetupApp_GetKind()) {
                case 0:
                    WifiSetupSound_Play(7);
                    data_ov123_020e4674->f1d = 2;
                    break;
                case 1:
                    WifiSetupButtonBar_Lock();
                    WifiSetupApp_SetStateFunc(WifiSetupScreens_StartQuit);
                    return;
            }
            break;
        case 1:
            data_ov123_020e4674->f1d = 1;
            v                        = data_ov123_020e4670;
            if (v >= 4) {
                r4 = v - 4;
                if (WifiSetupNet_GetSlotType(r4) == 0xff) {
                    WifiSetupSound_Play(9);
                    WifiSetupButtonBar_SetSelected(-1);
                    return;
                }
                WifiSetupSound_Play(6);
                WifiSetupDialog_Open(0x46, 0, 1, data_ov123_020d8104[WifiSetupApp_GetLanguage()], r4 + 1);
                WifiSetupConnectionList_PressEraseButton();
                WifiSetupButtonBar_Lock();
                WifiSetupApp_SetStateFunc(WifiSetupConnectionList_WaitEraseDialog);
                return;
            }
            if (v <= 2) {
                WifiSetupNet_LoadEdit(v);
            }
            WifiSetupSound_Play(6);
            WifiSetupConnectionList_HighlightSelection();
            break;
        default:
            return;
    }
    WifiSetupApp_SetStateFunc(WifiSetupConnectionList_Exit);
}
