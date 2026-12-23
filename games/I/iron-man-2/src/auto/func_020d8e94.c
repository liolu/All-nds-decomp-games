/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d8b4c();             /* extern */

s32 func_020d8e94(s32 arg0) {
    s32 sp0;
    s32 var_r4;

    var_r4 = 0;
loop_1:
    func_020d8b4c(&sp0, arg0, var_r4);
    if (sp0 != 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 6) {
        return 0;
    }
    goto loop_1;
}
