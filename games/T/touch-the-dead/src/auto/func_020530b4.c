/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02052510();                    /* extern */
M2C_UNK func_02052f20();             /* extern */

void func_020530b4(s32 *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if (*arg0 != 0) {
        if (var_r4 > 0x80) {
            var_r4 = 0x80;
        } else if (var_r4 < 0) {
            var_r4 = 0;
        }
        func_02052f20(arg0, arg1, var_r4);
        func_02052510(arg1, var_r4);
    }
}
