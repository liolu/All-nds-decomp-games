/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupSettings_DrawRows();
s32 WifiSetupNet_SetAutoDns(s32);
s32 WifiSetupNet_SetAutoIp(s32);
void *WifiSetupConnections_GetEdit();

void WifiSetupSettings_SetAutoAddress(s32 isAuto) {
    s32 dnsAuto;
    void *edit;

    edit = WifiSetupConnections_GetEdit();
    if (M2C_FIELD(edit, u8 *, 0xF5) == isAuto) {
        return;
    }
    if (isAuto != 0) {
        if (sSettings->unk_43 != 0) {
            dnsAuto = 1;
        } else {
            dnsAuto = 0;
        }
    } else {
        dnsAuto           = 0;
        sSettings->unk_43 = (u8) M2C_FIELD(edit, u8 *, 0xF6);
    }
    WifiSetupNet_SetAutoIp(isAuto);
    WifiSetupNet_SetAutoDns(dnsAuto);
    WifiSetupSettings_DrawRows();
}
