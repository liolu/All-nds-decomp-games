#include "m2c.h"

void func_02068b9c(u16 *arg0, s16 *arg1, s32 arg2) {
    s16 *var_r1;
    s32 temp_r6;
    s32 var_r3;
    u16 *var_r0;
    u16 temp_r7;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r3 = 0;
    if ((arg2 > 0) && (arg2 > 0)) {
        do {
            temp_r7 = *var_r0;
            var_r0  = (u16 *) ((s8 *) var_r0 + 2);
            var_r3 += 1;
            temp_r6 = (s32) ((((s32) (temp_r7 & 0x7C00) >> 0xA) * 0x75) +
                             (((temp_r7 & 0x1F) * 0x132) + (((s32) (temp_r7 & 0x3E0) >> 5) * 0x258))) >>
                      0xA;
            *var_r1 = temp_r6 | (temp_r6 << 5) | (temp_r6 << 0xA);
            var_r1  = (s16 *) ((s8 *) var_r1 + 2);
        } while (var_r3 < arg2);
    }
}
