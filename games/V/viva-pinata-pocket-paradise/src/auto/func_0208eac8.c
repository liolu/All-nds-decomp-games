/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208e6dc();                    /* extern */
s32 func_020918ec();                                /* extern */

void func_0208eac8(s32 arg0) {
    s32 var_r1;

    if (func_020918ec() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0208e6dc(arg0, var_r1);
}
