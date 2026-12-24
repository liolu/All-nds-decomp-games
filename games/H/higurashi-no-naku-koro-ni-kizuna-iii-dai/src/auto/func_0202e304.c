#include "m2c.h"

s32 func_0202fdbc();
s32 func_020021bc();
s32 func_020065c0();
void func_02001c20();
s32 func_020bd614();
void func_0202e304(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    u32 temp_ip;
    u32 temp_r1;
    var_r4 = func_0202fdbc();
    if (var_r4 == 0) {
        return;
    }
loop_2:
    temp_r0 = *((s32 *) (((s8 *) var_r4) + 0x10));

    if ((temp_r0 & 0x40000000) && (temp_r0 & 0x20000000)) {
        var_r0 = *((u32 *) (((s8 *) var_r4) + 0x40));
        var_r0 = (*((u32 *) (((s8 *) var_r4) + 0x3C))) - var_r0;
        if (var_r0 > 0x2000) {
            var_r0 = 0x2000;
        }
        var_r5 = var_r0 & (~0x1F);
        if (var_r5 < 0x20) {
            var_r5 = 0x20;
        }
        func_020021bc();
        temp_ip = *((u32 *) (((s8 *) var_r4) + 0x40));
        temp_r3 = *((s32 *) (((s8 *) var_r4) + 0x34));
        func_020065c0(temp_r3 + temp_ip, ((*((s32 *) (((s8 *) var_r4) + 0x38))) + 0x06800000) + temp_ip, var_r5, temp_r3);
        func_02001c20(3);
        temp_r1                             = (*((u32 *) (((s8 *) var_r4) + 0x40))) + var_r5;
        *((u32 *) (((s8 *) var_r4) + 0x40)) = temp_r1;
        if (temp_r1 < ((u32) (*((u32 *) (((s8 *) var_r4) + 0x3C))))) {
            return;
        }
        temp_r0_2 = *((s32 *) (((s8 *) var_r4) + 0x34));
        if (temp_r0_2 != 0) {
            func_020bd614(temp_r0_2);
            *((s32 *) (((s8 *) var_r4) + 0x34)) = 0;
        }
        *((s32 *) (((s8 *) var_r4) + 0x10)) = (s32) ((~0x20000000) & (*((s32 *) (((s8 *) var_r4) + 0x10))));
        return;
    }
    var_r4 = *((s32 *) (((s8 *) var_r4) + 4));
    if (var_r4 == 0) {
        return;
    }
    goto loop_2;
}
