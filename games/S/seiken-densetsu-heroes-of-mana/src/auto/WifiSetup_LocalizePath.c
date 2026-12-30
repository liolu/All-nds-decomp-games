#include "m2c.h"

M2C_UNK strncpy(M2C_UNK *, void *, M2C_UNK);  /* extern */
s32 WifiSetupApp_GetLanguage();                          /* extern */
extern M2C_UNK data_ov123_020d3234;
extern M2C_UNK data_ov123_020dfa30;

M2C_UNK *WifiSetup_LocalizePath(void *arg0) {
    s32 temp_r0;

    strncpy(&data_ov123_020dfa30, arg0, 0x3F);
    if (M2C_FIELD(arg0, u8 *, 5) == 0x78) {
        return &data_ov123_020dfa30;
    }
    temp_r0 = WifiSetupApp_GetLanguage();
    if ((M2C_FIELD(arg0, u8 *, 5) == 0x79) && (temp_r0 != 0)) {
        return &data_ov123_020dfa30;
    }
    M2C_FIELD(&data_ov123_020dfa30, u8 *, 5) = (u8) * ((u8 *) &data_ov123_020d3234 + temp_r0);
    return &data_ov123_020dfa30;
}
