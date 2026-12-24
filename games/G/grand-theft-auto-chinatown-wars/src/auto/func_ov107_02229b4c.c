/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020ad4bc();                   /* extern */
M2C_UNK func_ov107_02226c98();        /* extern */
s32 func_ov107_02226d28();                       /* extern */
s32 func_ov107_02227054();               /* extern */
s32 func_ov107_0222709c();                    /* extern */

void func_ov107_02229b4c(void *arg0) {
    s32 sp0[2];
    s32 var_r4;
    void *temp_r5;

    var_r4                       = 0;
    M2C_FIELD(arg0, s8 *, 0xFBC) = 0;
    if (func_ov107_0222709c(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            if (func_ov107_02226d28(func_ov107_02227054(temp_r5, var_r4) + 0x1C) != 0) {
                func_ov107_02226c98(sp0, func_ov107_02227054(temp_r5, var_r4) + 0x1C);
                func_020ad4bc(sp0);
                func_02016c68(sp0);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov107_0222709c(temp_r5));
    }
}
