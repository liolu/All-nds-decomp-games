/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
u8 WifiSetupDialog_GetSelected();                           /* extern */
M2C_UNK WifiSetupDialog_Close();                      /* extern */
extern void *data_ov123_020e463c;
extern M2C_UNK WifiSetupAddressEntry_FinishConfirm;

void WifiSetupAddressEntry_WaitConfirm(void) {
    u8 v;

    M2C_FIELD(data_ov123_020e463c, u8 *, 0x15) = WifiSetupDialog_GetSelected();
    v                                          = M2C_FIELD(data_ov123_020e463c, u8 *, 0x15);
    switch (v) {
        case 0:
            WifiSetupSound_Play(7);
            break;
        case 1:
            WifiSetupSound_Play(0xE);
            break;
        default:
            return;
    }
    WifiSetupDialog_Close();
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_FinishConfirm);
}
