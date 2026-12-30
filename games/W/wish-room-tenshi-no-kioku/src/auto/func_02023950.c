#include "m2c.h"

s32 func_020d06f4();
extern M2C_UNK data_02102044;
s32 func_02023950(s32 arg0, s32 arg1) {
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
    temp_r0_2 = func_020d06f4(arg1);
    var_r7    = 0;
    temp_r0   = 0xC0;
    temp_r0   = temp_r0 - temp_r0_2 * 6;
    temp_r0_3 = temp_r0;
    return ((s32) (temp_r0_3 + (temp_r0 >> 0x1F))) >> 1;
}
