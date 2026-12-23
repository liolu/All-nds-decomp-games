/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ae18();                    /* extern */
s32 func_0208ae64();                   /* extern */
void *func_0208af2c();                              /* extern */
s32 func_0208af7c();                        /* extern */

s32 func_0208b970(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0208af7c(1, 2);
    if (var_r0 == 0) {
        temp_r0                          = func_0208af2c();
        M2C_FIELD(temp_r0, s16 *, 0x150) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14C) = 0;
        func_0208ae18(8, arg0);
        var_r0 = func_0208ae64(8, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
