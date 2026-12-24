/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov060_02224364();                      /* extern */
s32 func_ov060_02225824();                          /* extern */
M2C_UNK func_ov060_02225830();              /* extern */
s32 func_ov060_02225838();                       /* extern */

void func_ov060_022257e0(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_ov060_02225838(arg0 + 0x1034) > 0) {
        do {
            func_ov060_02225830(arg0 + 0x1034, var_r4);
            if (func_ov060_02225824() != 0) {
                func_ov060_02225830(arg0 + 0x1034, var_r4);
                func_ov060_02224364();
            }
            var_r4 += 1;
        } while (var_r4 < func_ov060_02225838(arg0 + 0x1034));
    }
}
