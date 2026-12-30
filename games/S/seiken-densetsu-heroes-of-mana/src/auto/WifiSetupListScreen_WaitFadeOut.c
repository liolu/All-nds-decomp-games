/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupButtonBar_Close();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern void *data_ov123_020dfb14;
extern M2C_UNK WifiSetupListScreen_End;

void WifiSetupListScreen_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x54) != 0) {
        WifiSetupButtonBar_Close();
    } else {
        WifiSetupButtonBar_Lock();
    }
    WifiSetupFade_Start(3, 1, 1, 8);
    WifiSetupFade_Start(3, 0, 0x1D, 8);
    WifiSetupApp_SetStateFunc(&WifiSetupListScreen_End);
}
