#include "m2c.h"

s32 func_020d9184();
s32 func_020d84d0();
s32 func_020d954c();
s32 func_020d9110();
s32 func_020bcfd0();
void func_ov029_021fd34c();
void func_ov029_021fd2e0();
void func_ov029_021fd4e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    int new_var;
    s32 temp_r1;
    s32 temp_r0_2;
    s32 temp_r7;
    unsigned int var_r0;
    *((s32 *) 0x04000444) = 0;
    new_var               = 0x10005F800;
    temp_r0               = arg1 << 0xF;
    if (((s32) (arg1 * 8)) > 0) {
        var_r0 = func_020d84d0(0x3F000000, func_020d9184(temp_r0));
    } else {
        var_r0 = func_020d954c(func_020d9184(temp_r0), 0x3F000000);
    }
    temp_r7   = func_020bcfd0(func_020d9110(var_r0) + 0xFFFA0800, new_var);
    temp_r0_2 = arg2 << 0xF;
    if (0 < ((s32) (arg2 * 8))) {
        arg1 = func_020d84d0(0x3F000000, func_020d9184(temp_r0_2));
    } else {
        arg1 = func_020d954c(func_020d9184(temp_r0_2), 0x3F000000);
    }
    temp_r0_2 = 0x10005F800;
    func_ov029_021fd34c(arg0, func_020bcfd0(func_020d9110(arg1) + 0xFFFA0800, temp_r0_2), temp_r7, arg3);
    temp_r1                            = *((s32 *) (((s8 *) arg0) + 0x474));
    *((s32 *) (((s8 *) arg0) + 0x474)) = (s32) (1 + temp_r1);
    func_ov029_021fd2e0(arg0, temp_r1);
    *((s32 *) 0x04000448) = 1;
}
