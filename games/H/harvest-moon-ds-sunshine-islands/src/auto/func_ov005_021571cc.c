#include "m2c.h"

M2C_UNK func_02035e8c();            /* extern */

void func_ov005_021571cc(void *arg0, s32 arg1) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x18);
    if ((temp_r0 != 6) && (temp_r0 != 7)) {
        func_02035e8c(0x65, 2);
        M2C_FIELD(arg0, u8 *, 0x18)  = 6U;
        M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
        M2C_FIELD(arg0, s8 *, 0x1C)  = 0x3C;
    }
}
