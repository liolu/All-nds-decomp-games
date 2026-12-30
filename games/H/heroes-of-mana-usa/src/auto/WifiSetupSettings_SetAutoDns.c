#include "m2c.h"
#include "ov123_state.h"
s32 WifiSetupSettings_DrawRows();
s32 WifiSetupNet_SetAutoDns(s8);
void *WifiSetupConnections_GetEdit();

void WifiSetupSettings_SetAutoDns(s8 isAuto) {
    u8 current = M2C_FIELD(WifiSetupConnections_GetEdit(), u8 *, 0xF6);
    if (current == isAuto) {
        return;
    }
    sSettings->unk_43_s8 = isAuto;
    WifiSetupNet_SetAutoDns(isAuto);
    WifiSetupSettings_DrawRows();
}
