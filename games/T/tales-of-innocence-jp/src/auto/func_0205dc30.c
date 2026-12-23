/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02041158();                             /* extern */
s32 func_0205dc5c();                                /* extern */
M2C_UNK func_0205dc80();                         /* extern */

s32 func_0205dc30(s32 arg0, s32 arg1) {
    s32 temp_r5;

    if (func_0205dc5c() != 0) {
        return 0;
    }
    temp_r5 = func_02041158(arg1);
    func_0205dc80(arg0);
    if (temp_r5 != 0) {
        return 1;
    }
    return 0;
}
