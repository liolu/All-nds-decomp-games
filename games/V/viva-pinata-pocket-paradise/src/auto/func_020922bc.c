/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02091b64();                    /* extern */
s32 func_02091bb0();         /* extern */
void *func_02091c78();                              /* extern */
s32 func_02091cc8();                        /* extern */

s32 func_020922bc(s32 arg0) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_02091cc8(1, 0);
    if (var_r0 == 0) {
        func_02091b64(3, arg0);
        temp_r0 = func_02091c78();
        var_r0 =
            func_02091bb0(3, 3, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 0x10));
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
