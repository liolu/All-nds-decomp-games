/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cf60c();                        /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_0214d3d0;

void func_020cf378(void *arg0) {
    u32 var_r4;

    var_r4 = 0;
loop_1:
    if (var_r4 >= 0x400U) {
        func_021236c4(&data_0214d3d0);
        func_021219ac();
    }
    if (func_020cf60c(arg0 + 0x128, var_r4) != 0) {
        M2C_FIELD(arg0, s8 *, 0xA5) = 1;
        return;
    }
    var_r4 += 1;
    if (var_r4 >= 0x400U) {
        M2C_FIELD(arg0, s8 *, 0xA5) = 0;
        return;
    }
    goto loop_1;
}
