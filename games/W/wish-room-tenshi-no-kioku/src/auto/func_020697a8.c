#include "m2c.h"

s32 func_0209a510();
void func_0200b0c8();
void func_0200af90();
s32 func_0200953c();
void func_0209ab60();
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdd40;

s32 func_020697a8(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0209a510(arg0 + 8);
    if (temp_r0 == 0) {
        func_0200b0c8(&data_020fdd18);
        func_0200af90(&data_020fdd18, 0);
    } else if (temp_r0 == 1) {
        func_0200b0c8(&data_020fdd18);
        func_0200af90(&data_020fdd18, 1);
    } else if (temp_r0 == 2) {
        func_0200b0c8(&data_020fdd18);
        func_0200af90(&data_020fdd18, 2);
    }
    if (func_0200953c(&data_020fdd40, 5) != 0) {
        func_0209ab60(arg0 + 8);
        func_0200b0c8(&data_020fdd18);
        var_r4 = 2;
    }
    return var_r4;
}
