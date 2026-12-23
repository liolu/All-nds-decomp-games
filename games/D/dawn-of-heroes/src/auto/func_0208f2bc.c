/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208d9ac();                                /* extern */
M2C_UNK func_0208eef4();                    /* extern */

void func_0208f2bc(s32 arg0) {
    s32 var_r1;

    if (func_0208d9ac() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_0208eef4(arg0, var_r1);
}
