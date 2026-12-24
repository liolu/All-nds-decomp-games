/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov083_022239c0();                  /* extern */
M2C_UNK func_ov083_022248e0();              /* extern */

void func_ov083_0222571c(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_ov083_022248e0(func_ov083_022239c0(arg0 + 0x1C, var_r5), 0);
        var_r5 += 1;
    } while (var_r5 < 0xC);
}
