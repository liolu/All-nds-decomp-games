/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s8 data_ov123_020dfae0;
extern u8 WifiSetupTransferIntro_Exit[];
s32 WifiSetupButtonBar_GetSelected(void);
void WifiSetupSound_Play(s32);
void WifiSetupApp_SetStateFunc(void *);

void WifiSetupTransferIntro_CheckButtons(void) {
    s32 r = WifiSetupButtonBar_GetSelected();
    switch (r) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            WifiSetupSound_Play(6);
            data_ov123_020dfae0 = 1;
            break;
        default:
            return;
    }
    WifiSetupApp_SetStateFunc(WifiSetupTransferIntro_Exit);
}
