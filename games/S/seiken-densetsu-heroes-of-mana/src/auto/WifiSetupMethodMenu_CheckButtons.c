/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s8 WifiSetupButtonBar_GetSelected(void);
extern void WifiSetupSound_Play(s32);
extern void WifiSetupMethodMenu_HighlightSelection(void);
extern void WifiSetupApp_SetStateFunc(void *);
extern void WifiSetupMethodMenu_Exit(void);
extern u8 data_ov123_020dfb60;
void WifiSetupMethodMenu_CheckButtons(void) {
    switch (WifiSetupButtonBar_GetSelected()) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            WifiSetupSound_Play(6);
            WifiSetupMethodMenu_HighlightSelection();
            data_ov123_020dfb60 = 1;
            break;
        default:
            return;
    }
    WifiSetupApp_SetStateFunc(WifiSetupMethodMenu_Exit);
}
