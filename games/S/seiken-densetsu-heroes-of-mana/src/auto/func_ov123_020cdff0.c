#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
s32 func_ov123_020ce270();                          /* extern */
extern M2C_UNK data_ov123_020dfc94;

s32 func_ov123_020cdff0(void) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2                                   = M2C_FIELD(&data_ov123_020dfc94, s32 *, 0);
    M2C_FIELD(&data_ov123_020dfc94, s32 *, 0) = (s32) (temp_r2 + 1);
    if (temp_r2 == 0) {
        var_r0 = func_02031a1c(0x720);
        if (var_r0 != 0) {
            var_r0 = func_ov123_020ce270();
        }
        M2C_FIELD(&data_ov123_020dfc94, s32 *, 4) = var_r0;
    }
    return M2C_FIELD(&data_ov123_020dfc94, s32 *, 4);
}
