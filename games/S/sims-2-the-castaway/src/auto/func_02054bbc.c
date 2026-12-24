#include "m2c.h"

M2C_UNK func_02054850(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_02054b20(s32, s32, s32);                   /* extern */
extern M2C_UNK data_020bfc00;

s32 func_02054bbc(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;
    void *var_r4;

    var_r1 = 1;
    if (arg2 == 0) {
        var_r4 = arg0 + 4;
        var_r2 = 0;
    loop_2:
        if (M2C_FIELD(var_r4, s32 *, 4) != 0) {
            if ((M2C_FIELD(var_r4, s32 *, 8) == 0) && (M2C_FIELD(var_r4, s32 *, 0) == arg1)) {
                func_02054850(&data_020bfc00, arg1, 1);
                var_r1                      = 0;
                M2C_FIELD(var_r4, s32 *, 4) = (s32) (M2C_FIELD(var_r4, s32 *, 4) + 1);
            } else {
                goto block_8;
            }
        } else {
        block_8:
            var_r2 += 1;
            var_r4 += 0x10;
            if (var_r2 < 0x3E8) {
                goto loop_2;
            }
        }
    }
    if (var_r1 == 0) {
        return 1;
    }
    return func_02054b20(arg0, arg1, arg2);
}
