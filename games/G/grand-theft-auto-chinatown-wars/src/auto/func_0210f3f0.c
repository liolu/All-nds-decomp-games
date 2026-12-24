/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0210f914();
s32 func_0210f95c();
s32 func_0210f98c();
extern M2C_UNK data_021f2ac0;

s32 func_0210f3f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    var_r4 = M2C_FIELD(&data_021f2ac0, s32 *, 8);
    sp0    = arg1;
    sp4    = 0;
    do {
        if (*(M2C_UNK *) sp0 != 0) {
            do {
                func_0210f914(var_r4, 0x100, var_r5);
            } while (func_0210f95c(var_r5, var_r4, 0x100, arg2) == 0);
        }
        sp0 += 4;
        var_r5 += 0x100;
        temp_r0 = sp4 + 1;
        sp4     = temp_r0;
        var_r4 += 0x100;
    } while (temp_r0 < 4);
    if (func_0210f98c() != 0) {
        return 1;
    }
    return 0;
}
