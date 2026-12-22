/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d94dc();                             /* extern */
M2C_UNK func_020deed0();                         /* extern */
s32 func_020deee8();                         /* extern */
M2C_UNK func_020dfc58();                         /* extern */
s32 func_020dfc6c();                        /* extern */

void func_020b45dc(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r4;

    M2C_FIELD(arg0, s32 *, 4) = arg1;
    temp_r4                   = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_r4 != 0) && (temp_r4 != 0)) {
        func_020dfc58(temp_r4);
        func_020deed0(temp_r4);
    }
    var_r4 = func_020deee8(8);
    if (var_r4 != 0) {
        var_r4 = func_020dfc6c(var_r4, func_020d94dc(M2C_FIELD(arg0, s32 *, 4)));
    }
    M2C_FIELD(arg0, s32 *, 0) = var_r4;
}
