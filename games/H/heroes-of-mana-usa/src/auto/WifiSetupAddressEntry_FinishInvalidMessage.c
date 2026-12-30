/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupDialog_IsOpen();                          /* extern */
extern void *data_ov123_020e463c;
extern M2C_UNK WifiSetupAddressEntry_OpenKeypad;

void WifiSetupAddressEntry_FinishInvalidMessage(void) {
    s32 *temp_r3;

    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    temp_r3 = M2C_FIELD(data_ov123_020e463c, s32 **, 4);
    *temp_r3 &= 0xC1FFFCFF;
    WifiSetupApp_SetStateFunc(&WifiSetupAddressEntry_OpenKeypad);
}
