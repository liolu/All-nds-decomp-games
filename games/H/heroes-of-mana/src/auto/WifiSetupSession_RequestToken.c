#include "m2c.h"

M2C_UNK MI_CpuFill8(void *, M2C_UNK, M2C_UNK);      /* extern */
s32 DWC_SVLProcess();                          /* extern */
s32 DWC_SVLGetTokenAsync(M2C_UNK *, void *);         /* extern */
M2C_UNK WifiSetupDwcError_Set(M2C_UNK, M2C_UNK);      /* extern */
extern M2C_UNK data_ov123_020e47a4;
extern M2C_UNK data_ov123_020e47b4;

void WifiSetupSession_RequestToken(void) {
    M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 0) = 1;
    if ((u32) (M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 4) - 1) <= 1U) {
        return;
    }
    MI_CpuFill8(M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 8, 0, 0x174);
    if (DWC_SVLGetTokenAsync(&data_ov123_020e47b4, M2C_FIELD(&data_ov123_020e47a4, void **, 8) + 8) == 0) {
        WifiSetupDwcError_Set(6, -0xA);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_ov123_020e47a4, void **, 8), s32 *, 4) = DWC_SVLProcess();
}
