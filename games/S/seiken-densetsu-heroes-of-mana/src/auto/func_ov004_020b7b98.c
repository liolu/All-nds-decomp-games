#include "m2c.h"

s32 func_02031a1c(M2C_UNK);                         /* extern */
s32 func_ov004_020b7c48();                          /* extern */
extern M2C_UNK data_ov004_020ca9bc;

s32 func_ov004_020b7b98(void) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2                                   = M2C_FIELD(&data_ov004_020ca9bc, s32 *, 4);
    M2C_FIELD(&data_ov004_020ca9bc, s32 *, 4) = (s32) (temp_r2 + 1);
    if (temp_r2 == 0) {
        var_r0 = func_02031a1c(0x10);
        if (var_r0 != 0) {
            var_r0 = func_ov004_020b7c48();
        }
        M2C_FIELD(&data_ov004_020ca9bc, s32 *, 0) = var_r0;
    }
    return M2C_FIELD(&data_ov004_020ca9bc, s32 *, 0);
}
