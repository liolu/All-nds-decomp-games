#include "m2c.h"

s32 func_0201cdf8();                             /* extern */
s32 func_0201d104();                         /* extern */
M2C_UNK func_0201d12c();            /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */

void func_0201db3c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg1 == 0) {
        return;
    }
    temp_r5 = func_0202cc6c();
    temp_r4 = func_0201cdf8(arg1);
    if (arg0 == func_0201d104(arg2)) {
        func_0201d12c(arg2, 0);
    }
    func_0201cdf8(temp_r4);
    func_0202cc80(temp_r5);
}
