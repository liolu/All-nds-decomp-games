/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f9d88();
s32 func_020fa014(s32 arg0) {
    unsigned int new_var;
    u32 var_r4;
    s32 var_r5;
    new_var = 0U;
    var_r4  = 0;
    if (((u32) (*((M2C_UNK *) arg0))) > new_var) {
        var_r5 = arg0 + 4;
        do {
            func_020f9d88(var_r5);
            var_r4 += 1;
            var_r5 += 0x20;
        } while (var_r4 < ((u32) (*((M2C_UNK *) arg0))));
    }
    return (s32) (*((M2C_UNK *) arg0));
}
