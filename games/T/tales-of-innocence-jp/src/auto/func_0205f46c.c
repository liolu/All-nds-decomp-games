/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0205f46c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r4_2;

    if (arg5 != 0) {
        var_r0 = 3;
    } else {
        var_r0 = 1;
    }
    temp_r7 = arg2 + var_r0;
    sp14    = arg4 * 2;
    sp10    = (arg1 + arg3) - 3;
    func_020138dc(arg0, arg1 + 2, temp_r7, 0xA6, 1, 1, 3);
    func_020138dc(arg0, arg1 + 3, temp_r7, 0xA9, 1, 1, 3);
    func_020138dc(arg0, sp10 - 1, temp_r7, 0xA9, 1, 1, 3);
    func_020138dc(arg0, sp10, temp_r7, 0xA7, 1, 1, 3);
    func_020138dc(arg0, arg1 + 2, temp_r7 + sp14, 0xA6, 1, 1, 3);
    func_020138dc(arg0, arg1 + 3, temp_r7 + sp14, 0xA9, 1, 1, 3);
    func_020138dc(arg0, sp10 - 1, temp_r7 + sp14, 0xA9, 1, 1, 3);
    func_020138dc(arg0, sp10, temp_r7 + sp14, 0xA7, 1, 1, 3);
    spC = 0;
    if (arg4 > 0) {
        var_r4 = temp_r7;
        sp18   = sp10 - 1;
        sp1C   = sp10 - 2;
        do {
            func_020138dc(arg0, arg1 + 3, var_r4 + 1, 0xB2, 1, 1, 3);
            func_020138dc(arg0, arg1 + 3, var_r4 + 2, 0xAB, 1, 1, 3);
            func_020138dc(arg0, arg1 + 4, var_r4 + 2, 0xA7, 1, 1, 3);
            func_020138dc(arg0, sp18, var_r4 + 1, 0xB2, 1, 1, 3);
            func_020138dc(arg0, sp18, var_r4 + 2, 0xAD, 1, 1, 3);
            func_020138dc(arg0, sp1C, var_r4 + 2, 0xA6, 1, 1, 3);
            var_r4 += 2;
            temp_r1 = spC + 1;
            spC     = temp_r1;
        } while (temp_r1 < arg4);
    }
    var_r4_2 = arg1 + 4;
    temp_r6  = sp10 - 1;
    if (var_r4_2 < temp_r6) {
        do {
            func_020138dc(arg0, var_r4_2, temp_r7, 0xB1, 1, 1, 3);
            func_020138dc(arg0, var_r4_2, temp_r7 + sp14, 0xB1, 1, 1, 3);
            var_r4_2 += 1;
        } while (var_r4_2 < temp_r6);
    }
}
