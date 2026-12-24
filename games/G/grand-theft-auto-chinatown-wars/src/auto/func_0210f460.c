/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021423fc();
void func_0210f914();
s32 func_0210f95c();
s32 func_0210f98c();
extern M2C_UNK data_021f2ac0;
s32 func_0210f460(s32 arg0) {
    int new_var;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;
    var_r5  = arg0;
    var_r4  = *((s32 *) (((s8 *) (&data_021f2ac0)) + 8));
    sp0     = 0;
    temp_r6 = var_r5;
    temp_r6 = temp_r6 + 0x400;
    arg0    = var_r5 + 0x500;
    do {
        *((s16 *) (((s8 *) var_r5) + 0xFE)) = (s16) func_021423fc(arg0, var_r5, 0xFE);
    loop_2:
        func_0210f914(var_r4, 0x100, var_r5);

        if (func_0210f95c(var_r5, var_r4, 0x100, temp_r6) == 0) {
            goto loop_2;
        }
        new_var = 1;
        var_r5 += 0x100;
        temp_r0 = sp0 + new_var;
        sp0     = temp_r0;
        var_r4 += 0x100;
    } while (temp_r0 < 4);
    if (func_0210f98c() != 0) {
        return 1;
    }
    return 0;
}
