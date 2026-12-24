/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200a704(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 new_var;
    s32 sp0;
    s32 new_var3;
    s32 temp_r0;
    int temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r5;
    s32 var_ip;
    s32 new_var2;
    s32 var_r1;
    int new_var4;
    u8 *new_var5;
    s32 var_r2;
    s32 var_r7;
    u8 temp_r6;
    sp0    = arg0;
    sp8    = arg2;
    sp4    = arg1;
    var_ip = 0;
    spC    = arg3;
    if (arg1 != 0) {
        new_var3 = arg4;
        new_var4 = arg3 + arg5;
        temp_r0  = (sp10 = arg3 + arg5);
        if (arg3 < new_var4) {
            sp14   = arg3 << 7;
            var_r7 = 0;
            do {
                var_r1  = 0;
                new_var = sp8;
                if (((var_ip >= 0) && (var_ip < 0x80)) != 0) {
                    var_r2 = new_var;
                    if (var_r2 < (arg2 + arg4)) {
                        do {
                            if ((var_r2 >= 0) && (var_r2 < 0x80)) {
                                temp_r0_3 = (new_var2 = *((s32 *) (0x40 + ((s8 *) sp0))));
                                temp_r5   = var_r2 + sp14;
                                new_var5  = (u8 *) (((s8 *) temp_r0_3) + temp_r5);
                                temp_r6   = *((u8 *) (((s8 *) sp4) + (var_r1 + var_r7)));
                                if (((*((u8 *) (((s8 *) sp4) + (var_r1 + var_r7)))) != 0) && ((*new_var5) == arg6)) {
                                    *((u8 *) (((s8 *) temp_r0_3) + temp_r5)) = *((u8 *) (((s8 *) sp4) + (var_r1 + var_r7)));
                                }
                            }
                            var_r2 += 1;
                            var_r1 += 1;
                        } while (var_r2 < (arg2 + arg4));
                    }
                }
                var_r7 += new_var3;
                var_ip += 1;
                sp14 += 0x80;
                spC = (temp_r1 = spC + 1);
            } while (temp_r1 < sp10);
        }
    }
}
