/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c830();                /* extern */
M2C_UNK func_0209c84c();                    /* extern */
s32 func_020a78f0();                /* extern */
void *func_020a7a10();                              /* extern */
s32 func_020a7a98();      /* extern */
M2C_UNK func_020a7bc4();            /* extern */

s32 func_020a9570(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020a7a10();
    temp_r0 = func_020a78f0(1, 8);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0209c830(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 1) {
        return 3;
    }
    if (arg2 < 0x10U) {
        return 6;
    }
    if (arg1 == 0) {
        return 6;
    }
    func_0209c84c(arg1, arg2);
    func_020a7bc4(0x11, arg0);
    var_r0 = func_020a7a98(0x11, 2, arg1, arg2);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
