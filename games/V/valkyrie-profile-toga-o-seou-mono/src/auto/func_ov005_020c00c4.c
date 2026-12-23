#include "m2c.h"

extern void *data_020be12c;

s32 func_ov005_020c00c4(void *arg0) {
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x578);
    if (temp_r1 == 0) {
        var_r0 = 0;
        if ((M2C_FIELD(M2C_FIELD(data_020be12c, void **, 0x9A0), u8 *, 0x1FE) == 0) &&
            (M2C_FIELD(M2C_FIELD(data_020be12c, void **, 0x9A4), u8 *, 0x1FE) == 0)) {
            var_r0 = 1;
        }
        return var_r0;
    }
    if (M2C_FIELD(M2C_FIELD((data_020be12c + ((temp_r1 - 1) * 4)), void **, 0x9A0), u8 *, 0x1FE) == 0) {
        return 1;
    }
    return 0;
}
