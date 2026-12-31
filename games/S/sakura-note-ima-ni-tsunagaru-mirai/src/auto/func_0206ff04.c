#include "m2c.h"

s32 func_02040d20();
s32 func_02008a40();
s32 func_0206603c();
void func_0206fe74();
void func_0206febc();
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209486c;
extern M2C_UNK data_021c0570;

s32 func_0206ff04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    s32 var_r0;

    var_r0 = func_02040d20(&data_021c0570, arg1);
    if (var_r0 != 0) {
        if (var_r0 != 0) {
            var_r0 = func_02008a40(var_r0, &data_020940d0, &data_0209486c, -1);
        }
        if (var_r0 != 0) {
            temp_r1 = func_0206603c(var_r0);
            if (arg3 == 1) {
                func_0206fe74(arg0, temp_r1, arg2);
            } else {
                func_0206febc(arg0, temp_r1, arg2);
            }
        }
    }
    return 1;
}
