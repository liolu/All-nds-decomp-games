/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02091b64();                    /* extern */
s32 func_02091bb0();                   /* extern */
void *func_02091c78();                              /* extern */
s32 func_02091cc8();                        /* extern */

s32 func_02092450(s32 arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_02091cc8(1, 2);
    if (var_r0 == 0) {
        temp_r0                          = func_02091c78();
        M2C_FIELD(temp_r0, s16 *, 0x150) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x14C) = 0;
        func_02091b64(8, arg0);
        var_r0 = func_02091bb0(8, 1, arg1);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
