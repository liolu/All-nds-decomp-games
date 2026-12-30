/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

u8 WifiSetupDialog_GetSelected(void);
void WifiSetupSound_Play(s32 v);
void WifiSetupDialog_Close(void);
void WifiSetupApp_SetStateFunc(void *f);
extern void WifiSetupTextEntry_WaitConfirmDialogClosed(void);

void WifiSetupTextEntry_WaitConfirmDialog(void) {
    sTextEntry->dialogResult = WifiSetupDialog_GetSelected();
    switch (sTextEntry->dialogResult) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            WifiSetupSound_Play(14);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(WifiSetupTextEntry_WaitConfirmDialogClosed);
}
