/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208ae18();                    /* extern */
s32 func_0208ae64();    /* extern */
void *func_0208af2c();                              /* extern */
s32 func_0208af7c();                        /* extern */

s32 func_0208b754(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0208af7c(1, 0);
    if (var_r0 == 0) {
        func_0208ae18(3, arg0);
        temp_r0 = func_0208af2c();
        var_r0  = func_0208ae64(3, 4, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4),
                                M2C_FIELD(temp_r0, s32 *, 0x10), arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
