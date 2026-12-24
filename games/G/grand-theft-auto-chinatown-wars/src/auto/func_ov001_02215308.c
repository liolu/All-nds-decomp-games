/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021300a8();
s32 func_021300d4();
void func_ov001_022152dc();
extern s32 data_ov001_0221d960;

void func_ov001_02215308(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 *arg5, s32 arg6) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r4;
    s32 temp_r7;
    s32 var_r1_2;
    s32 var_r6;
    u16 *var_r5;
    u16 var_r1;

    var_r5 = arg5;
    sp8    = arg0;
    var_r6 = arg1;
    var_r1 = *var_r5;
    spC    = arg2;
    sp10   = arg3;
    if (var_r1 != 0) {
        temp_r4 = arg6 * 8;
        do {
            temp_r7  = data_ov001_0221d960;
            var_r1_2 = func_021300a8(temp_r7 + temp_r4, (s32) var_r1);
            if (var_r1_2 == 0xFFFF) {
                var_r1_2 = (s32) M2C_FIELD(*(s32 *) ((s8 *) temp_r7 + temp_r4), u16 *, 2);
            }
            func_ov001_022152dc(
                sp8, var_r6 + ((s32) (arg4 - M2C_FIELD((void *) func_021300d4(temp_r7 + temp_r4, var_r1_2), s8 *, 2)) >> 1),
                spC, sp10, /* extra? */ (s32) *var_r5, /* extra? */ arg6);
            var_r5 = (u16 *) ((s8 *) var_r5 + 2);
            var_r1 = *var_r5;
            var_r6 += arg4;
        } while (var_r1 != 0);
    }
}
