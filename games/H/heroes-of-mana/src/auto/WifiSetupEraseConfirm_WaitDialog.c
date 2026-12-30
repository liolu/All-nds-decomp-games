/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupDialog_GetSelected();                          /* extern */
M2C_UNK WifiSetupDialog_Close();                      /* extern */
extern s8 data_ov123_020e4608;
extern M2C_UNK WifiSetupEraseConfirm_WaitDialogClosed;

void WifiSetupEraseConfirm_WaitDialog(void) {
    switch (WifiSetupDialog_GetSelected()) {
        case 1:
            WifiSetupSound_Play(0xE);
            data_ov123_020e4608 = 1;
            break;
        case 0:
            WifiSetupSound_Play(7);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupEraseConfirm_WaitDialogClosed);
}
