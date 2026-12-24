/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2488();                             /* extern */
M2C_UNK func_020a266c();                         /* extern */
M2C_UNK func_ov011_022234dc();                      /* extern */
M2C_UNK func_ov011_02223500();              /* extern */
s32 func_ov011_02223508();                       /* extern */

void func_ov011_02223490(s32 arg0) {
    s32 var_r4;

    if (func_020a2488(arg0 + 0x97C) != 0) {
        func_020a266c(arg0 + 0x97C);
    }
    var_r4 = 0;
    if (func_ov011_02223508(arg0 + 0x2C) > 0) {
        do {
            func_ov011_02223500(arg0 + 0x5C, var_r4);
            func_ov011_022234dc();
            var_r4 += 1;
        } while (var_r4 < func_ov011_02223508(arg0 + 0x2C));
    }
}
