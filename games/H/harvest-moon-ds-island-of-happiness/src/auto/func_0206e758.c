#include "m2c.h"

s32 func_0205e768();                         /* extern */
M2C_UNK func_020a9268();                 /* extern */
s32 func_020ade24();                     /* extern */

void func_0206e758(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r0;

    if (M2C_FIELD(arg1, u8 *, 0xE) == 9) {
        var_r0 = func_0205e768(0x130);
        if (var_r0 != 0) {
            var_r0 = func_020ade24(var_r0, arg1);
        }
        M2C_FIELD(arg0, s32 *, 0x158) = var_r0;
        return;
    }
    temp_r0 = func_0205e768(0x11C);
    if (temp_r0 == 0) {
        return;
    }
    func_020a9268(temp_r0, arg1);
}
