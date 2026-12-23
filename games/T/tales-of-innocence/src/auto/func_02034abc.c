/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02034abc(void *arg0, s32 arg1) {
    s32 var_r2;
    s32 var_r3;

    var_r3 = 0;
    var_r2 = arg0 + 0x283C;
loop_1:
    if (var_r2 == arg1) {
        M2C_FIELD(arg0, s32 *, 0x2838) = (s32) (M2C_FIELD(arg0, s32 *, 0x2838) - 1);
        return;
    }
    var_r3 += 1;
    var_r2 += 0xE8;
    if (var_r3 >= 0x20) {
        return;
    }
    goto loop_1;
}
