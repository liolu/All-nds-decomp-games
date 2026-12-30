/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
u8 WifiSetupDialog_GetSelected();
s32 WifiSetupDialog_Close();
extern s32 WifiSetupAddressEntry_FinishConfirm;

void WifiSetupAddressEntry_WaitConfirm(void) {
    u8 v;

    sAddressEntry->dialogResult = WifiSetupDialog_GetSelected();
    v                           = sAddressEntry->dialogResult;
    switch (v) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            WifiSetupSound_Play(0xE);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_FinishConfirm);
}
