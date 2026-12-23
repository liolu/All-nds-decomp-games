/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02016020();                             /* extern */
s32 func_02016534();                             /* extern */
s32 func_02016570();                                /* extern */
s32 func_02016604();                             /* extern */
M2C_UNK func_02016a58();               /* extern */

void func_020168f4(s32 arg0) {
    s32 temp_r6;
    s32 var_r4;

    if ((func_02016570() != 0) || (func_02016534(arg0) != 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    temp_r6 = func_02016020(arg0);
    func_02016a58(temp_r6, var_r4, func_02016604(arg0));
}
