/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupKeypad_SetCanAdvance(M2C_UNK);               /* extern */
M2C_UNK WifiSetupKeypad_SetCanType(M2C_UNK);               /* extern */
M2C_UNK WifiSetupKeypad_SetCanDelete(M2C_UNK);               /* extern */
M2C_UNK WifiSetupKeypad_Create();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupAddressEntry_IsFieldAtLeast(M2C_UNK);                   /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern void *data_ov123_020e463c;
extern M2C_UNK WifiSetupAddressEntry_WaitKeypad;

void WifiSetupAddressEntry_OpenKeypad(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupKeypad_Create();
    WifiSetupSound_Play(0x14);
    if (M2C_FIELD(data_ov123_020e463c, u8 *, 0x14) == 0) {
        WifiSetupKeypad_SetCanDelete(0);
        WifiSetupKeypad_SetCanAdvance(0);
    } else {
        if (WifiSetupAddressEntry_IsFieldAtLeast(0x1A) != 0) {
            WifiSetupKeypad_SetCanType(0);
        }
        WifiSetupKeypad_SetCanAdvance(0);
    }
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitKeypad);
}
