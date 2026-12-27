#include "m2c.h"

s32 func_02030514();                    /* extern */
s32 func_020933f4();                        /* extern */
extern M2C_UNK data_020ec6ac;
extern M2C_UNK data_ov002_021dc188;

void *func_ov002_021c742c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc188;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    if (arg2 != 0) {
        var_r0 = func_02030514(0x13C, M2C_FIELD(&data_020ec6ac, s32 *, 0x48));
        if (var_r0 != 0) {
            var_r0 = func_020933f4(var_r0, arg1);
        }
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 8)   = var_r0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}
