#include "m2c.h"

s32 func_02099b38();
void func_0209bc04();
extern M2C_UNK data_020efb8c;
extern M2C_UNK data_02113694;

s32 func_0202a7a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    if (func_02099b38(&data_02113694, (s16) arg1, (s16) arg2) != 0) {
        if (arg3 == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
            func_0209bc04(&data_020efb8c);
        }
    } else if (arg3 != 0) {
        var_r4 = 1;
    } else {
        func_0209bc04(&data_020efb8c);
        var_r4 = 0;
    }
    return var_r4;
}
