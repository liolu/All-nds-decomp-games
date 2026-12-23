/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1704();                    /* extern */
M2C_UNK func_020d18a0();                    /* extern */
s32 func_020d18ec();    /* extern */
void *func_020d19b4();                              /* extern */

s32 func_020d20f8(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;
    void *temp_r0;

    var_r0 = func_020d1704(arg0, arg2);
    if (var_r0 == 0) {
        func_020d18a0(0, arg1);
        temp_r0 = func_020d19b4();
        var_r0  = func_020d18ec(0, 4, M2C_FIELD(temp_r0, s32 *, 0), M2C_FIELD(temp_r0, s32 *, 4),
                                M2C_FIELD(temp_r0, s32 *, 0x10), arg3);
        if (var_r0 == 0) {
            var_r0 = 2;
        }
    }
    return var_r0;
}
