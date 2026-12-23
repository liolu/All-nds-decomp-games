/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208e994();                    /* extern */
M2C_UNK func_0208eb30();                    /* extern */
s32 func_0208eb7c();         /* extern */
void *func_0208ec44();                              /* extern */

s32 func_0208f348(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0208e994(arg0, arg2);
    if (var_r0 == 0) {
        func_0208eb30(0, arg1);
        temp_r0 = func_0208ec44();
        var_r0 =
            func_0208eb7c(0, 3, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 0x10));
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
