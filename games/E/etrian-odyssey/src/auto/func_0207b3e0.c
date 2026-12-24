/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203c5d4(s32);                         /* extern */
extern s32 data_020f0fb4;

void func_0207b3e0(void) {
    s32 var_r1;

    if (data_020f0fb4 == 0) {
        return;
    }
    var_r1 = 0;
loop_3:
    if ((s32) M2C_FIELD((data_020f0fb4 + var_r1), s8 *, 0x80) < 0) {
        func_0203c5d4(data_020f0fb4 + 0x64);
        return;
    }
    var_r1 += 1;
    if (var_r1 >= 6) {
        return;
    }
    goto loop_3;
}
