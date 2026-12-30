/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern u8 data_ov123_020dfb78;
extern M2C_UNK WifiSetupUsbSearch_LockAndWait;

void WifiSetupUsbSearch_HandleCancel(void) {
    if (data_ov123_020dfb78 != 0) {
        return;
    }
    if (WifiSetupButtonBar_GetSelected() != 0) {
        return;
    }
    data_ov123_020dfb78 = 2;
    WifiSetupSound_Stop();
    WifiSetupSound_Play(7);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
}
