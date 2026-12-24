/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fa728();
extern M2C_UNK data_021f034c;
void func_ov144_02235fcc(void) {
    s32 sp0[36];
    int new_var;
    s32 var_r4;
    M2C_UNK *var_r5;
    var_r4 = 0;
    var_r5 = sp0;
    do {
        new_var = (s32) (&data_021f034c);
        func_020fa728(new_var, var_r4, (s32) var_r5);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x48);
    } while (var_r4 < 2);
}
