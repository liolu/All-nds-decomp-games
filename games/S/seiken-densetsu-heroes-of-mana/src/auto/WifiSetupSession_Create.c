#include "m2c.h"

M2C_UNK MI_CpuFill8(s32 *, M2C_UNK, s32);           /* extern */
s32 *WifiSetup_DwcAlloc(M2C_UNK, s32, M2C_UNK);    /* extern */
M2C_UNK WifiSetupSsl_Init(s32 *, u8, u8);         /* extern */
M2C_UNK WifiSetupSession_Destroy();                      /* extern */
extern M2C_UNK data_ov123_020da078;
extern M2C_UNK data_ov123_020dfc64;

void WifiSetupSession_Create(void) {
    s32 *temp_r0;

    if (M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) != NULL) {
        WifiSetupSession_Destroy();
    }
    temp_r0                                    = WifiSetup_DwcAlloc(0, 0x2CF4, 4);
    M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) = temp_r0;
    if (temp_r0 == NULL) {
        return;
    }
    MI_CpuFill8(temp_r0, 0, 0x2CF4);
    *M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) = 0;
    WifiSetupSsl_Init(M2C_FIELD(&data_ov123_020dfc64, s32 **, 8) + 849, M2C_FIELD(&data_ov123_020da078, u8 *, 0),
                      M2C_FIELD(&data_ov123_020da078, u8 *, 1));
}
