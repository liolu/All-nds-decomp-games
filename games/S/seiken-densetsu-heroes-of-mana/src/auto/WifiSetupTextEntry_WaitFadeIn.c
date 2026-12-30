/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupKeyboard_SetCanType(M2C_UNK);               /* extern */
M2C_UNK WifiSetupKeyboard_SetCanDelete(M2C_UNK);               /* extern */
M2C_UNK WifiSetupKeyboard_Create();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern void *data_ov123_020dfb18;
extern M2C_UNK WifiSetupTextEntry_WaitKeyboard;

void WifiSetupTextEntry_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupKeyboard_Create();
    WifiSetupSound_Play(0x14);
    if (M2C_FIELD(data_ov123_020dfb18, u8 *, 0x29) == 0) {
        WifiSetupKeyboard_SetCanDelete(0);
    }
    if (M2C_FIELD(data_ov123_020dfb18, u8 *, 0x29) == 0x20) {
        WifiSetupKeyboard_SetCanType(0);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTextEntry_WaitKeyboard);
}
