/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupKeypad_Exists();                          /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupDialog_Open(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern void *data_ov123_020e465c;
extern M2C_UNK WifiSetupAddressEntry_WaitInvalidMessage;
extern M2C_UNK WifiSetupAddressEntry_WaitConfirm;
extern M2C_UNK WifiSetupAddressEntry_Exit;

void WifiSetupAddressEntry_WaitKeypadClosed(void) {
    u8 temp_r0;

    if (WifiSetupKeypad_Exists() != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(data_ov123_020e465c, u8 *, 0x15);
    if (temp_r0 == 0) {
        WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_Exit);
        return;
    }
    if (temp_r0 == 2) {
        WifiSetupDialog_Open(6, 3, 1, -1, 0);
        WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitInvalidMessage);
        return;
    }
    WifiSetupDialog_Open(0x47, 2, 1, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_WaitConfirm);
}
