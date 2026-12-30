/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransfer_SetCallback(M2C_UNK);               /* extern */
M2C_UNK WifiSetupTransfer_Cancel();                      /* extern */
M2C_UNK WifiSetupNet_EraseAll();                      /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020e45fc;
extern M2C_UNK WifiSetupTransferring_FadeOut;

void WifiSetupTransferring_OnTransferEvent(s32 arg0) {
    if (arg0 == 2) {
        WifiSetupNet_EraseAll();
        data_ov123_020e45fc = 1;
        WifiSetupSound_Stop();
        WifiSetupSound_Play(0x10);
    } else if (arg0 == 3) {
        data_ov123_020e45fc = 2;
        WifiSetupSound_Stop();
        WifiSetupSound_Play(0x12);
    } else {
        data_ov123_020e45fc = 0;
        WifiSetupSound_Stop();
        WifiSetupSound_Play(0x12);
    }
    WifiSetupTransfer_SetCallback(0);
    WifiSetupTransfer_Cancel();
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_FadeOut);
}
