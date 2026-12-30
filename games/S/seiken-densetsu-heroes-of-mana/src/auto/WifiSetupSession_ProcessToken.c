#include "m2c.h"

u32 DWC_SVLProcess();                          /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupSession_RequestToken();                      /* extern */
s32 WifiSetupSession_HasToken();                          /* extern */
extern M2C_UNK data_ov123_020dfc64;

void WifiSetupSession_ProcessToken(void) {
    u32 temp_r0;

    M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), u32 *, 4) = DWC_SVLProcess();
    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), u32 *, 4);
    switch (temp_r0) {
        case 3:
            if (M2C_FIELD(M2C_FIELD(&data_ov123_020dfc64, void **, 8), s32 *, 8) != 0) {
                if (WifiSetupSession_HasToken() != 0) {
                    return;
                }
                WifiSetupSession_RequestToken();
                return;
            }
            WifiSetupDwcError_Set(6, -0x14);
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
            return;
        default:
            return;
    }
}
