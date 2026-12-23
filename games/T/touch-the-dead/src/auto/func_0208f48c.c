/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208eb30();                    /* extern */
s32 func_0208eb7c();                   /* extern */
void *func_0208ec44();                              /* extern */
s32 func_0208ec94();                        /* extern */

s32 func_0208f48c(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0208ec94(1, 2);
    if (var_r0 == 0) {
        temp_r0                          = func_0208ec44();
        M2C_FIELD(temp_r0, s16 *, 0x150) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14C) = 0;
        func_0208eb30(8, arg0);
        var_r0 = func_0208eb7c(8, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
