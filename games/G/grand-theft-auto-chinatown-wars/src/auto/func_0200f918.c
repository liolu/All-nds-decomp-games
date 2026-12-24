/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200fda0();
extern M2C_UNK data_02173540;

void func_0200f918(s32 arg0, s32 arg1) {
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_02173540;
    var_r4 = 0;
    do {
        if (arg1 == M2C_FIELD(var_r5, s8 *, 0x18)) {
            func_0200fda0(arg0, var_r4, 1);
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x28);
    } while (var_r4 < 0xF);
}
