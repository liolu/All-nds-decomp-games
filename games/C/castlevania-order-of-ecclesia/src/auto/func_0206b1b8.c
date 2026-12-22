#include "m2c.h"

s32 func_0205b89c(); /* extern */
s32 func_0206b14c();                                /* extern */
extern M2C_UNK data_020ffc58;

s32 func_0206b1b8(void *arg0) {
    s32 temp_r1;

    if (func_0206b14c() != 0) {
        return 1;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x120);
    if ((temp_r1 & 0x10) && (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x100000)) {
        return 1;
    }
    if ((temp_r1 & 0x20) && (func_0205b89c(arg0, -0x40, -0x40, 0x140, 0x100) == 0)) {
        return 1;
    }
    return 0;
}
