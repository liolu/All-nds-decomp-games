#include "m2c.h"

s32 func_02099a9c();
void func_0209bb68();
extern M2C_UNK data_020edd9c;
extern M2C_UNK data_021105f8;

s32 func_0202a180(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_02099a9c(&data_021105f8, (s16) arg1, (s16) arg2) != 0) {
        if (arg3 == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
            func_0209bb68(&data_020edd9c);
        }
    } else if (arg3 != 0) {
        var_r4 = 1;
    } else {
        func_0209bb68(&data_020edd9c);
        var_r4 = 0;
    }
    return var_r4;
}
