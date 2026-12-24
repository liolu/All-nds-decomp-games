/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a3818(...);
s32 func_ov082_022235d4(...);
void func_ov082_02225b4c(...);
void func_ov082_02225b5c(...);
extern s32 data_ov082_02227dfc;
extern M2C_UNK data_ov082_02227e94;

void func_ov082_02225f4c(s32 arg0) {
    s32 sp0[3];
    M2C_UNK *var_r6;
    s32 var_r4;
    s32 *var_r5;

    var_r6 = (M2C_UNK *) (&data_ov082_02227e94);
    var_r5 = (s32 *) (&data_ov082_02227dfc);
    var_r4 = (s32) (0);
    do {
        func_020a3818((s32) sp0, (s32) var_r6);
        func_ov082_02225b4c(func_ov082_022235d4(arg0 + 0x188, var_r4), (s32) sp0, *var_r5);
        func_ov082_02225b5c(func_ov082_022235d4(arg0 + 0x188, var_r4));
        var_r4 += 1;
        var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
        var_r5 = (s32 *) ((s8 *) var_r5 + 4);
    } while (var_r4 < 4);
}
}
