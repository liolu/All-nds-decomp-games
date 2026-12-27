#include "m2c.h"

s32 func_020bb468();                                /* extern */
M2C_UNK func_020bb6c8();           /* extern */
u32 func_020bb750();                    /* extern */

void func_020bb424(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020bb468();
    if (temp_r0 == 0x38) {
        return;
    }
    if (arg2 <= func_020bb750(arg0, temp_r0)) {
        return;
    }
    func_020bb6c8(arg0, temp_r0, arg2);
}
