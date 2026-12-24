/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov020_02224728();                       /* extern */
s32 func_ov020_022251e8();                       /* extern */

s32 func_ov020_022251b8(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x204;
loop_1:
    if ((func_ov020_02224728(var_r5) != 0) && (func_ov020_022251e8(var_r5) != 0)) {
        return 1;
    }
    var_r4 += 1;
    var_r5 += 0x80;
    if (var_r4 >= 5) {
        return 0;
    }
    goto loop_1;
}
