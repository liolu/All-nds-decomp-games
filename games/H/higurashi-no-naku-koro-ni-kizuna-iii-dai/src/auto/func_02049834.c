#include "m2c.h"

s32 func_02054214();
s32 func_02049834(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    u32 var_r10;
    u32 temp_r0;
    u32 var_r5;
    s32 var_r6;

    var_r6 = (u16) arg2;
    var_r5 = 0;
    if (arg2 <= 0) {
        return 0x80000000;
    }
loop_3:
    temp_r0   = var_r5 + var_r6;
    var_r10   = (u32) ((temp_r0 + (temp_r0 >> 0x1F)) << 0xF) >> 0x10;
    temp_r0_2 = func_02054214(arg0, var_r10, 0);
    if (temp_r0_2 == arg1) {
        return (s32) var_r10;
    }
    if (var_r5 < (u32) var_r6) {
        if (temp_r0_2 > arg1) {
            if (var_r10 != 0) {
                var_r10 = (u32) (u16) (var_r10 - 1);
            }
            var_r6 = var_r10;
        } else {
            var_r5 = (u32) (u16) (var_r10 + 1);
        }
        goto loop_3;
    }
    if ((s32) var_r10 >= arg2) {
        var_r10 = (u32) (u16) (arg2 - 1);
    }
    if ((var_r5 == 0) && (temp_r0_2 > arg1)) {
        return 0x80000000;
    }
    if ((var_r10 != 0) && (func_02054214(arg0, var_r10, 0) > arg1)) {
        var_r10 = (u32) (u16) (var_r10 - 1);
    }
    return 0 - (var_r10 + 1);
}
