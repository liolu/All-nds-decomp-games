/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Close();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern u8 data_ov123_020e4698;
extern M2C_UNK WifiSetupUsbSearch_Exit;

void WifiSetupUsbSearch_StartFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupButtonBar_Close();
    if ((u32) (u8) (data_ov123_020e4698 + 0xFE) <= 1U) {
        WifiSetupFade_Start(3, 1, 1, 8);
    }
    WifiSetupFade_Start(3, 0, 0x15, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_Exit);
}
