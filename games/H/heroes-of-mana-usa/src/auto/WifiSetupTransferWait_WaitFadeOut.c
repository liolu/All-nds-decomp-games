/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Close();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupTransfer_IsFinished();                          /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern u8 data_ov123_020e4618;
extern M2C_UNK WifiSetupTransferWait_End;

void WifiSetupTransferWait_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if ((data_ov123_020e4618 == 0) && (WifiSetupTransfer_IsFinished() == 0)) {
        return;
    }
    WifiSetupButtonBar_Close();
    if (data_ov123_020e4618 == 0) {
        WifiSetupFade_Start(3, 1, 1, 8);
    }
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_End);
}
