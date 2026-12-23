/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e8d8();                        /* extern */
s32 func_02064aa4();                                /* extern */
M2C_UNK func_02065f90();  /* extern */

void func_0206a9d4(void *arg0) {
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r4;
    s32 var_r4_2;

    temp_r7 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r4  = func_0200e8d8(func_0200e8d8(0x64 * temp_r6, temp_r7) + 4, 5);
    if ((var_r4 == 0) && (temp_r6 != 0)) {
        var_r4 = 1;
    } else if ((var_r4 == 0x14) && (temp_r6 != temp_r7)) {
        var_r4 = 0x13;
    }
    func_02065f90(func_02064aa4(), M2C_FIELD(arg0, s32 *, 0x10), 1, var_r4, arg0 + 0x2C);
    temp_r7_2 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r4_2  = func_0200e8d8(func_0200e8d8(0x64 * temp_r6_2, temp_r7_2) + 4, 5);
    if ((var_r4_2 == 0) && (temp_r6_2 != 0)) {
        var_r4_2 = 1;
    } else if ((var_r4_2 == 0x14) && (temp_r6_2 != temp_r7_2)) {
        var_r4_2 = 0x13;
    }
    func_02065f90(func_02064aa4(), M2C_FIELD(arg0, s32 *, 0x10), 0, var_r4_2, arg0 + 0xAC);
}
