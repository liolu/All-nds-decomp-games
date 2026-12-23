/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201d0d4();                     /* extern */
M2C_UNK func_02066d34();              /* extern */
extern M2C_UNK data_020ba0b8;

void func_0201d184(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r1;
    s32 var_r1_2;

    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    if (arg1 == 0) {
        var_r1 = 0x1E;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r1;
    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        var_r1_2 = 0x78;
    } else {
        var_r1_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r1_2;
    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r2 == M2C_FIELD(arg0, s32 *, 0x2C)) {
        func_02066d34(&data_020ba0b8, func_0201d0d4(arg0, M2C_FIELD((arg0 + (temp_r2 * 8)), s32 *, 8)));
    }
}
