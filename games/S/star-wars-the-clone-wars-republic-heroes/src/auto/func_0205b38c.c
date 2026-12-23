/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205abf8();                    /* extern */
s32 func_0205ac44();    /* extern */
void *func_0205ad0c();                              /* extern */
s32 func_0205ad5c();                        /* extern */

s32 func_0205b38c(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_0205ad5c(1, 0);
    if (var_r0 == 0) {
        func_0205abf8(3, arg0);
        temp_r0 = func_0205ad0c();
        var_r0  = func_0205ac44(3, 4, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4),
                                M2C_FIELD(temp_r0, s32 *, 0x10), arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
