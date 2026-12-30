/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s8 WifiSetupButtonBar_GetSelected(void);
extern void WifiSetupSound_Play(s32);
extern void WifiSetupListScreen_HighlightRescanButton(void);
extern s32 FX_DivS32(s32, s32);
extern void WifiSetupScrollBar_Disable(void);
extern void WifiSetupButtonBar_Lock(void);
extern void WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern void WifiSetupApp_SetStateFunc(void *);
extern void WifiSetupListScreen_WaitErrorDialog(void);
extern void WifiSetupListScreen_Exit(void);
extern u8 *data_ov123_020e4654;
extern u8 data_ov123_020e464c;
extern u16 data_ov123_020e4650;

void WifiSetupListScreen_CheckButtons(void) {
    s32 idx;
    if (*(s32 *) (data_ov123_020e4654 + 0x38) != 0) {
        return;
    }
    if (data_ov123_020e4654[0x57] != 0) {
        return;
    }
    switch (WifiSetupButtonBar_GetSelected()) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            if (data_ov123_020e464c == 4) {
                data_ov123_020e4654[0x54] = 1;
                WifiSetupSound_Play(6);
                WifiSetupListScreen_HighlightRescanButton();
            } else {
                idx = data_ov123_020e464c + FX_DivS32(data_ov123_020e4650, 0x1c);
                if (*(u8 *) (*(u8 **) data_ov123_020e4654 + idx * 0x2a + 0x28) == 2) {
                    WifiSetupSound_Play(9);
                    WifiSetupScrollBar_Disable();
                    WifiSetupButtonBar_Lock();
                    WifiSetupDialog_Open(0xe, 1, 1, -1, 0);
                    WifiSetupApp_SetStateFunc(WifiSetupListScreen_WaitErrorDialog);
                    return;
                }
                data_ov123_020e4654[0x54] = 1;
                data_ov123_020e4654[0x52] = idx;
                WifiSetupSound_Play(6);
            }
            break;
        default:
            return;
    }
    WifiSetupApp_SetStateFunc(WifiSetupListScreen_Exit);
}
