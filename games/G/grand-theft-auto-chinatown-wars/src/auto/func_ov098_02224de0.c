/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */

void func_ov098_02224de0(s32 arg0) {
    s32 var_r0;

    if (func_02016cd0(arg0 + 0x54) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_02016c80(arg0 + 0x54);
    }
}
