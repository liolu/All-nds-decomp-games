#include "m2c.h"

s32 func_020d0408();
s32 func_0208b05c();
extern M2C_UNK data_02101b44;
s32 func_02023840(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s8 *new_var;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0;
    new_var = (s8 *) arg1;
    if (arg1 == 0) {
        return -1;
    }
    temp_r0_2 = func_020d0408(arg1);
    var_r6    = 0;
    var_r7    = 0;
    if (temp_r0_2 > 0) {
        do {
            temp_r0_3 = func_0208b05c(&data_02101b44, (s32) (*((s8 *) (new_var + var_r7))));
            var_r7 += 1;
            var_r6 += temp_r0_3;
        } while (var_r7 < temp_r0_2);
    }
    temp_r0   = 0xC0;
    temp_r0   = temp_r0 - var_r6;
    temp_r0_3 = temp_r0;
    return ((s32) (temp_r0_3 + (temp_r0 >> 0x1F))) >> 1;
}
