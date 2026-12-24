/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov083_022239c0();              /* extern */
s32 func_ov083_02227a00();                          /* extern */

s32 func_ov083_022279d8(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
loop_1:
    func_ov083_022239c0(arg0 + 0x1C, var_r5);
    if (func_ov083_02227a00() == 0) {
        return 0;
    }
    var_r5 += 1;
    if (var_r5 >= 0xC) {
        return 1;
    }
    goto loop_1;
}
