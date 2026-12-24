#include "m2c.h"

s32 func_0207abe4();
void func_0207adb4();
extern M2C_UNK data_020f302c;
extern M2C_UNK data_022bba60;
s32 func_020966ec(s32 arg0) {
    s32 var_ip;
    M2C_UNK *new_var;
    s32 var_r4;
    int new_var2;
    var_r4 = 1;
    var_ip = 0x35;
    if (arg0 == 0) {
        var_ip = 1;
    }
    new_var2 = var_ip * 8;
    new_var  = (M2C_UNK *) (((s8 *) (&data_020f302c)) + new_var2);
    if (func_0207abe4(1, *((s32 *) (((s8 *) new_var) + 4)), &data_022bba60,
                      *((M2C_UNK *) (((s8 *) (&data_020f302c)) + (var_ip * 8)))) == 0) {
        func_0207adb4(2);
        var_r4 = 0;
    }
    return var_r4;
}
