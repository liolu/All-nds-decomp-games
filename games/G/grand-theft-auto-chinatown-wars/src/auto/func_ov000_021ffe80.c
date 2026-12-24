/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_021ffeb4();                       /* extern */
s32 func_ov000_021ffeb8();                       /* extern */

s32 func_ov000_021ffe80(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x5C0;
loop_1:
    if (arg1 == func_ov000_021ffeb4(var_r5)) {
        return func_ov000_021ffeb8(arg0 + 0x5C0 + (var_r4 * 0x10));
    }
    var_r4 += 1;
    var_r5 += 0x10;
    if (var_r4 >= 0x15) {
        return 0x7F;
    }
    goto loop_1;
}
