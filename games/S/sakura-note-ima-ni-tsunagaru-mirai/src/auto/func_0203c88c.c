#include "m2c.h"

void func_0203c850();
void func_0203c88c(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    var_r3 = 0;
loop_1:
    temp_r2 = ((struct { u8 p[4]; s32 v[1]; } *) (arg0))->v[var_r3];
    if (temp_r2 == arg1) {
        func_0203c850(arg0, var_r3, temp_r2);
        return;
    }
    var_r3 += 1;
    if (var_r3 >= 0x180) {
        return;
    }
    goto loop_1;
}
