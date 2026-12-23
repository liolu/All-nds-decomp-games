/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202b918(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r2 == 0x19) {
        var_r1                       = 0;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x3C) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x34) = arg1;
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
        var_r1                       = M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(arg0, s32 *, 0x34);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = var_r1;
}
