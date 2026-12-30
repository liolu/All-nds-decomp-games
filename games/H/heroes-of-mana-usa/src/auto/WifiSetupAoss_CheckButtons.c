/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 WifiSetupButtonBar_GetSelected(void);
void DWCi_TSKlDelete(s32, s32);
void WifiSetupButtonBar_Lock(void);
void WifiSetupApp_SetStateFunc(s32);
void WifiSetupAoss_Cancel(void);
extern s32 data_ov123_020e4624;

void WifiSetupAoss_CheckButtons(void) {
    s32 v;

    if (WifiSetupButtonBar_GetSelected() != 0) {
        return;
    }
    v = data_ov123_020e4624;
    if (v == 0) {
        return;
    }
    DWCi_TSKlDelete(1, v);
    data_ov123_020e4624 = 0;
    WifiSetupButtonBar_Lock();
    WifiSetupApp_SetStateFunc((s32) WifiSetupAoss_Cancel);
}
