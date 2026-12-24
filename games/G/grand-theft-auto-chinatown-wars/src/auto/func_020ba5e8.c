/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002008();              /* extern */
s32 func_02016c9c();            /* extern */
u32 func_020a22f4();                       /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020ba6cc();         /* extern */

void func_020ba5e8(s32 arg0, s32 arg1, s32 *arg2, u32 *arg3, s32 *arg4, u32 *arg5) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp14[5];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8;
    u32 *sp4;
    s32 sp0;
    u32 var_r4;
    s32 var_r6;
    s32 var_r5;
    u32 temp_r0_2;
    s32 temp_r0;

    sp0    = arg1;
    *arg2  = -1;
    *arg4  = -1;
    var_r4 = 0x05F5E0FF;
    sp4    = arg3;
    sp8    = 0;
    var_r6 = arg0 + 0xB0;
    do {
        var_r5 = 0;
    loop_2:
        func_02002008(sp10, 0);
        func_02002008(sp14, 0);
        func_02002008(&sp14[1], 0);
        func_02001c34(sp40, &sp14[1], sp14, sp10);
        func_020ba6cc(sp4C, var_r6, var_r5);
        if (func_02016c9c(sp4C, sp40) != 0) {
            func_02001ff8(sp28, sp0);
            func_020ba6cc(&sp14[2], var_r6, var_r5);
            func_020a2998(sp34, sp28, &sp14[2]);
            func_020a2990(spC, sp34);
            temp_r0_2 = func_020a22f4(spC);
            if (temp_r0_2 < var_r4) {
                *arg4  = *arg2;
                *arg5  = var_r4;
                var_r4 = temp_r0_2;
                *arg2  = sp8;
                *sp4   = temp_r0_2;
            }
        }
        var_r5 += 1;
        if (var_r5 < 2) {
            goto loop_2;
        }
        var_r6 += 0x24;
        temp_r0 = sp8 + 1;
        sp8     = temp_r0;
    } while (temp_r0 < 9);
    if ((s32) *sp4 > 0x1F4) {
        *arg2 = -1;
    }
    if ((s32) *arg5 > 0x1F4) {
        *arg4 = -1;
    }
}
