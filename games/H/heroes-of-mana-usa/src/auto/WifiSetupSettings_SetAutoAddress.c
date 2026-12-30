/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupSettings_DrawRows();                      /* extern */
M2C_UNK WifiSetupNet_SetAutoDns(M2C_UNK);               /* extern */
M2C_UNK WifiSetupNet_SetAutoIp(s32);                   /* extern */
void *WifiSetupConnections_GetEdit();                        /* extern */
extern void *data_ov123_020e4654;

void WifiSetupSettings_SetAutoAddress(s32 arg0) {
    M2C_UNK var_r5;
    void *temp_r0;

    temp_r0 = WifiSetupConnections_GetEdit();
    if (M2C_FIELD(temp_r0, u8 *, 0xF5) == arg0) {
        return;
    }
    if (arg0 != 0) {
        if (M2C_FIELD(data_ov123_020e4654, u8 *, 0x43) != 0) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
    } else {
        var_r5                                     = 0;
        M2C_FIELD(data_ov123_020e4654, u8 *, 0x43) = (u8) M2C_FIELD(temp_r0, u8 *, 0xF6);
    }
    WifiSetupNet_SetAutoIp(arg0);
    WifiSetupNet_SetAutoDns(var_r5);
    WifiSetupSettings_DrawRows();
}
