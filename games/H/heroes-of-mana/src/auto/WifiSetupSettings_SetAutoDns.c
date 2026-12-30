#include "m2c.h"
M2C_UNK WifiSetupSettings_DrawRows();
M2C_UNK WifiSetupNet_SetAutoDns(s8);
void *WifiSetupConnections_GetEdit();
extern void *data_ov123_020e4674;

void WifiSetupSettings_SetAutoDns(s8 arg0) {
    u8 v = M2C_FIELD(WifiSetupConnections_GetEdit(), u8 *, 0xF6);
    if (v == arg0) {
        return;
    }
    M2C_FIELD(data_ov123_020e4674, s8 *, 0x43) = arg0;
    WifiSetupNet_SetAutoDns(arg0);
    WifiSetupSettings_DrawRows();
}
