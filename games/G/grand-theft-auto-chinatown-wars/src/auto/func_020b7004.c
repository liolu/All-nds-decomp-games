/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8ab0();
u16 *func_020b67b0();
u16 *func_020b6fd0();
s32 func_020b7004(s32 arg0, u16 *arg1) {
    u32 sp0;
    s32 temp_r2;
    s32 var_r5;
    u32 var_r4;
    u16 new_var;
    u16 temp_r5;
    var_r4 = 0;
    sp0    = 0;
loop_1:
    temp_r5 = *func_020b67b0(arg1);

    new_var = *func_020b6fd0(arg0, var_r4);
    if (new_var == temp_r5) {
        sp0    = var_r4;
        var_r5 = 0;
        switch (*((u8 *) (((s8 *) func_020b67b0(arg1)) + 0xA))) {
            case 0:
                var_r5 = func_01ff8ab0(5) + 1;
                break;

            case 1:
                var_r5 = func_01ff8ab0(0x14) + 1;
                break;

            case 2:
                var_r5 = func_01ff8ab0(0x64) + 1;
                break;
        }
        if (((*arg1) - var_r5) > 0) {
            *((s32 *) (((s8 *) (arg0 + (var_r4 * 4))) + 0x144)) = (*arg1) - var_r5;
        } else {
            *((s32 *) (((s8 *) ((var_r4 * 4) + arg0)) + 0x144)) = 1;
        }
    } else {
        var_r4 += 1;
        if (var_r4 < 6U) {
            goto loop_1;
        }
    }
    return *((s32 *) (((s8 *) (arg0 + (sp0 * 4))) + 0x144));
}
