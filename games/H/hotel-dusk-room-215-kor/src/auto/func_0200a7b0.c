#include "m2c.h"

void func_020bc928();
void func_0200a820();
extern M2C_UNK data_020e477c;

void func_0200a7b0(s32 arg0) {
    s32 var_r8;
    s32 sp0[4];
    s32 var_r9;
    s32 temp_r10;
    s32 temp_r4;

    var_r8   = 0;
    temp_r4  = M2C_FIELD(&data_020e477c, s16 *, 0);
    temp_r10 = M2C_FIELD(&data_020e477c, s16 *, 2);
    do {
        var_r9 = 0;
    loop_2:
        func_020bc928(sp0, temp_r4, temp_r10);
        func_0200a820(arg0, var_r8, var_r9, sp0);
        var_r9 += 1;
        if (var_r9 < 0x20) {
            goto loop_2;
        }
        var_r8 += 1;
    } while (var_r8 < 2);
}
