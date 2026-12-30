#include "m2c.h"

s32 func_02026288();
void func_ov039_021fe378();
void func_ov039_021fe3bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r7;

    sp8  = arg1 - 1;
    spC  = -1;
    sp10 = -1;
    do {
        var_r7 = sp10;
    loop_2:
        temp_r4 = func_02026288(arg0 + 0xC, (s32) (s16) sp8, 0, 0xBF);
        func_ov039_021fe378(arg0, 6, 0xA, 0, (s32) (s16) temp_r4,
                            (s32) (s16) func_02026288(arg0 + 0xC, (s32) (s16) (arg2 + var_r7), 0, 0xFF));
        var_r7 += 1;
        if (var_r7 <= 1) {
            goto loop_2;
        }
        temp_r0 = spC + 1;
        spC     = temp_r0;
        sp8 += 1;
    } while (temp_r0 <= 1);
}
