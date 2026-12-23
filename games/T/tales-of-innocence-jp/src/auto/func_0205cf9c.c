/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e8d8();                        /* extern */
M2C_UNK func_0203a760();          /* extern */
extern s32 data_02106a68;

void func_0205cf9c(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 var_r3;
    s32 var_r3_2;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1C);
    var_r3  = func_0200e8d8(func_0200e8d8(0x64 * temp_r4, temp_r6) + 4, 5);
    if ((var_r3 == 0) && (temp_r4 != 0)) {
        var_r3 = 1;
    } else if ((var_r3 == 0x14) && (temp_r4 != temp_r6)) {
        var_r3 = 0x13;
    }
    func_0203a760(data_02106a68, M2C_FIELD(arg0, s32 *, 0x10), 1, var_r3);
    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x20);
    var_r3_2  = func_0200e8d8(func_0200e8d8(0x64 * temp_r4_2, temp_r6_2) + 4, 5);
    if ((var_r3_2 == 0) && (temp_r4_2 != 0)) {
        var_r3_2 = 1;
    } else if ((var_r3_2 == 0x14) && (temp_r4_2 != temp_r6_2)) {
        var_r3_2 = 0x13;
    }
    func_0203a760(data_02106a68, M2C_FIELD(arg0, s32 *, 0x10), 0, var_r3_2);
}
