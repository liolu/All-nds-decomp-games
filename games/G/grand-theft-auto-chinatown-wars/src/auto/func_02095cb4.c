/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020915d8();
s32 func_020915e4();
void func_02095e90();
void *func_02095cb4(u16 *arg0, s32 arg1) {
    M2C_UNK sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;                                        /* compiler-managed */
    u16 *sp8;
    u16 *sp4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    s32 var_r6;
    u16 temp_r0_2;
    u16 temp_r1;
    u32 temp_r0;
    u32 var_r7;

    sp4    = arg0;
    sp18   = NULL;
    spC    = 0;
    var_r7 = 0x7FFF;
    sp8    = arg0;
    do {
        temp_r1 = *sp8;
        if (temp_r1 != 0) {
            var_r4 = func_020915d8(arg1, (s32) temp_r1);
            var_r6 = 0;
            if (func_020915e4(arg1, var_r4) != 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                do {
                    temp_r0_2 = M2C_FIELD(var_r4, u16 *, 0xA) + M2C_FIELD(var_r4, u16 *, 8);
                    if ((u32) temp_r0_2 < var_r7) {
                        var_r7 = (u32) temp_r0_2;
                        sp18   = var_r4;
                        sp14   = var_r6;
                        sp10   = spC;
                    }
                    var_r6 = var_r4;
                    var_r4 = func_020915d8(arg1, (s32) M2C_FIELD(var_r4, u16 *, 6));
                    if (func_020915e4(arg1, var_r4) != 0) {
                        var_r0_2 = 1;
                    } else {
                        var_r0_2 = 0;
                    }
                } while (var_r0_2 != 0);
            }
        }
        sp8     = (u16 *) ((s8 *) sp8 + 2);
        temp_r0 = spC + 1;
        spC     = temp_r0;
    } while (temp_r0 < 0xAU);
    if (sp18 != 0) {
        func_02095e90((s32) sp4, sp10, sp18, sp14, /* extra? */ arg1);
        return (void *) sp18;
    }
    return NULL;
}
