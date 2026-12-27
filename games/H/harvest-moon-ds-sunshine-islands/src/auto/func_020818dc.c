#include "m2c.h"

s32 func_0208191c();                    /* extern */
s32 func_ov002_021d3098();                       /* extern */

s32 func_020818dc(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_0208191c(arg0, func_ov002_021d3098(var_r4)) != 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 0x16) {
        return 0;
    }
    goto loop_1;
}
