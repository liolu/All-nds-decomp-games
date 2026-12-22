#include "m2c.h"

M2C_UNK func_0200dcc4();                   /* extern */
extern M2C_UNK data_020af4d0;

s32 func_0202d1a0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r1 != 0) && (temp_r1 != 5)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 5;
        M2C_FIELD(arg0, s16 *, 0x14) = 0;
        func_0200dcc4(&data_020af4d0);
        return 1;
    }
    return 0;
}
