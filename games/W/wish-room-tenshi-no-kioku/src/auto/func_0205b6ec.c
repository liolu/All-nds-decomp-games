#include "m2c.h"

s32 func_02008524(); /* extern */
extern M2C_UNK data_020f44c8;
extern M2C_UNK data_020fdd2c;

void func_0205b6ec(void *arg0) {
    s32 temp_r0;

    temp_r0                   = func_02008524(&data_020fdd2c, &data_020f44c8, 0, 1);
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r0 + 4);
}
