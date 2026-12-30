/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupDialog_GetSelected();                          /* extern */
M2C_UNK WifiSetupDialog_Close();                      /* extern */
extern s8 data_ov123_020e4698;
extern M2C_UNK WifiSetupUsbConnector_WaitChoiceClosed;

void WifiSetupUsbConnector_WaitChoice(void) {
    s32 v;

    v = WifiSetupDialog_GetSelected();
    switch (v) {
        case 1:
            data_ov123_020e4698 = 3;
            WifiSetupSound_Play(6);
            break;
        case 0:
            data_ov123_020e4698 = 1;
            WifiSetupSound_Play(7);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupUsbConnector_WaitChoiceClosed);
}
