/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();                                /* extern */
u8 *func_ov057_02225168();                  /* extern */
M2C_UNK func_ov057_02225194();              /* extern */
M2C_UNK func_ov057_0222519c();              /* extern */

void func_ov057_02227954(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if (*func_ov057_02225168(arg0 + 0x5C, var_r5) == 0) {
            func_ov057_02225194(arg0 + 0x2C, var_r5);
            if (func_020aa570() == 0) {
                func_ov057_0222519c(arg0, var_r5);
            }
        }
        var_r5 += 1;
    } while (var_r5 < 4);
}
