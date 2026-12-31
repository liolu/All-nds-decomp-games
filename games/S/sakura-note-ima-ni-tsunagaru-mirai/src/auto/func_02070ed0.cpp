#include "m2c.h"
extern "C" {
s32 func_02070ec0(...);
s32 func_02042324(...);
s32 func_02042334(...);
s32 func_02076ee8(...);
s32 func_02042344(...);
s32 func_02077ac0(...);
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c28d8;

s32 func_02070ed0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;
    s32 temp_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;

    temp_r4 = (s32) (func_02070ec0(arg0, arg1));
    var_r5 = (s32) (0);
    var_r6 = (s32) (1);
    if ((func_02042324(&data_021c0648) != 0) && (M2C_FIELD(arg0, s32 *, 0x60) == func_02076ee8(&data_021c28d8, func_02042334(&data_021c0648)))) {
        temp_r0 = (s32) (func_02042344(&data_021c0648));
        var_r2 = (s32) (0);
        if (temp_r4 > 0) {
loop_4:
            if (M2C_FIELD(temp_r0, s32 *, 0xB4) & (1 << var_r2)) {
                var_r2 += 1;
                var_r6 = (s32) (0);
                var_r5 += 1;
                if (var_r2 < temp_r4) {
                    goto loop_4;
                }
            }
        }
    }
    if (var_r6 != 0) {
        var_r6_2 = (s32) (0);
        if (temp_r4 > 0) {
loop_8:
            if (func_02077ac0(arg1, var_r6_2) == 1) {
                var_r6_2 += 1;
                var_r5 += 1;
                if (var_r6_2 < temp_r4) {
                    goto loop_8;
                }
            }
        }
    }
    return (s32) (var_r5);
}
}
