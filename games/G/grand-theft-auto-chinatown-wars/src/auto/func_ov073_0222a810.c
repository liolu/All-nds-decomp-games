/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov073_0222986c();                          /* extern */
M2C_UNK func_ov073_02229a00();              /* extern */
s32 func_ov073_02229b9c();                       /* extern */
M2C_UNK func_ov073_0222a84c();                      /* extern */

void func_ov073_0222a810(s32 arg0) {
    s32 temp_r5;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov073_02229b9c(arg0 + 0x1C) > 0) {
        temp_r5 = arg0 + 0x1C;
        do {
            func_ov073_02229a00(temp_r5, var_r4);
            if (func_ov073_0222986c() != 0) {
                func_ov073_02229a00(temp_r5, var_r4);
                func_ov073_0222a84c();
            }
            var_r4 += 1;
        } while (var_r4 < func_ov073_02229b9c(temp_r5));
    }
}
