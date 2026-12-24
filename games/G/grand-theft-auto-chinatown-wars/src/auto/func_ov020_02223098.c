/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_022227a0();                       /* extern */

s32 func_ov020_02223098(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x1C;
loop_1:
    if (func_ov020_022227a0(var_r5) != 0) {
        return 1;
    }
    var_r4 += 1;
    var_r5 += 0xC0;
    if (var_r4 >= 3) {
        return 0;
    }
    goto loop_1;
}
