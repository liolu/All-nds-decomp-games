#include "m2c.h"

s32 func_020a26c8();                  /* extern */
M2C_UNK func_020a7310();                            /* extern */
s32 func_020a7bd4();                             /* extern */

s32 func_020a76d4(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    func_020a7310();
    var_r4  = func_020a7bd4((u32) (M2C_FIELD(arg0, u8 *, 0) << 0x1A) >> 0x1A);
    temp_r0 = func_020a26c8(arg0, M2C_FIELD(arg0, u8 *, 1), M2C_FIELD(arg0, u8 *, 2));
    if (var_r4 >= 2) {
        var_r4 += temp_r0;
    }
    return var_r4;
}
