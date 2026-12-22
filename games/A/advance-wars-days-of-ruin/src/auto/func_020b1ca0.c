#include "m2c.h"

s32 func_020b1bb0();                                /* extern */
M2C_UNK func_020b2e60();                         /* extern */
extern void *data_02128690;

s32 func_020b1ca0(s32 arg0, s8 arg1) {
    s32 var_r1;

    if ((func_020b1bb0() != 0) && (arg0 != 0)) {
        if (M2C_FIELD(data_02128690, s32 *, 0xC) != arg0) {
            var_r1 = 1;
        } else {
            goto block_6;
        }
    } else {
    block_6:
        var_r1 = 0;
    }
    M2C_FIELD(data_02128690, s32 *, 0xC) = arg0;
    M2C_FIELD(data_02128690, s8 *, 8)    = arg1;
    if (var_r1 != 0) {
        func_020b2e60(M2C_FIELD(data_02128690, s32 *, 0xC));
    }
    return M2C_FIELD(data_02128690, s32 *, 0xC);
}
