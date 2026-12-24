/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208b16c();                             /* extern */
M2C_UNK func_0208b1bc();               /* extern */

void func_0208b1f4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if (var_r2 == 0xA) {
        var_r2 = 2;
    }
    func_0208b1bc(arg0, arg1, func_0208b16c(var_r2));
}
