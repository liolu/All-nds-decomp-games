/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 WifiSetupButtonBar_GetSelected(void);
extern void WifiSetupSound_Play(s32 k);
extern void WifiSetupApp_SetStateFunc(void *f);
extern void WifiSetupUsbConnectorIntro_Exit(void);
extern u8 data_ov123_020dfb74;
void WifiSetupUsbConnectorIntro_CheckButtons(void) {
    switch (WifiSetupButtonBar_GetSelected()) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            WifiSetupSound_Play(6);
            data_ov123_020dfb74 = 1;
            break;
        default:
            return;
    }
    WifiSetupApp_SetStateFunc(WifiSetupUsbConnectorIntro_Exit);
}
