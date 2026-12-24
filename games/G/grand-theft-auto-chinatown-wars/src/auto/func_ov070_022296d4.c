/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov070_022296f0();              /* extern */

void func_ov070_022296d4(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x38;
    do {
        func_ov070_022296f0(var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0xF0;
    } while (var_r4 < 4);
}
