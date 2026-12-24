/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov024_02220f04();                      /* extern */
M2C_UNK func_ov024_02220f20();                /* extern */
M2C_UNK func_ov024_02223204();           /* extern */
s32 func_ov024_0222320c();                    /* extern */

void func_ov024_022231b8(void *arg0) {
    s32 var_r5;
    void *temp_r4;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0x44)  = 0;
    func_ov024_02220f20(arg0 + 0x20);
    var_r5 = 0;
    if (func_ov024_0222320c(arg0 + 0x48) > 0) {
        temp_r4 = arg0 + 0x48;
        do {
            func_ov024_02223204(temp_r4, var_r5);
            func_ov024_02220f04();
            var_r5 += 1;
        } while (var_r5 < func_ov024_0222320c(temp_r4));
    }
}
