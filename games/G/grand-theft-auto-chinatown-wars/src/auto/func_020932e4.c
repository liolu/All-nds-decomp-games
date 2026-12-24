/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_020937c0();            /* extern */

void func_020932e4(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r2;

    var_r4 = 0;
    var_r2 = arg0;
loop_1:
    if (*M2C_FIELD(var_r2, s32 **, 0x6C) == arg1) {
        M2C_FIELD(arg0, u8 *, 0x81) = (u8) (M2C_FIELD(arg0, u8 *, 0x81) & ~(1 << var_r4));
        func_020937c0(arg0, arg1, 0);
        func_01ff80c4(arg0 + 0x6C + (var_r4 * 4), 0);
        return;
    }
    var_r4 += 1;
    var_r2 += 4;
    if (var_r4 >= 3) {
        return;
    }
    goto loop_1;
}
