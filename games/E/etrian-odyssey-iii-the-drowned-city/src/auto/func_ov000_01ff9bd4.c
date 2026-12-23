/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ff62c;

void func_ov000_01ff9bd4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020ff62c, s32 *, 0x24) = arg0;
    M2C_FIELD(&data_020ff62c, s32 *, 0x28) = arg1;
    M2C_FIELD(&data_020ff62c, s32 *, 0x2C) = arg2;
    M2C_FIELD(&data_020ff62c, s32 *, 0x30) = arg3;
}
