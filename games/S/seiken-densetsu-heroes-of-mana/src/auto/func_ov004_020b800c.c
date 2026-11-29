#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
s32 func_ov004_020b80bc();                          /* extern */
extern M2C_UNK data_ov004_020ca9d0;

s32 func_ov004_020b800c(void) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2                                   = M2C_FIELD(&data_ov004_020ca9d0, s32 *, 0);
    M2C_FIELD(&data_ov004_020ca9d0, s32 *, 0) = (s32) (temp_r2 + 1);
    if (temp_r2 == 0) {
        var_r0 = func_02031a1c(0x14);
        if (var_r0 != 0) {
            var_r0 = func_ov004_020b80bc();
        }
        M2C_FIELD(&data_ov004_020ca9d0, s32 *, 4) = var_r0;
    }
    return M2C_FIELD(&data_ov004_020ca9d0, s32 *, 4);
}
