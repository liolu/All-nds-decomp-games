#include "m2c.h"

s32 func_020a0f58();                         /* extern */
M2C_UNK func_020a104c();           /* extern */
M2C_UNK func_020a11d8();                /* extern */

s32 func_020a1080(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020a0f58();
    func_020a11d8(arg0, temp_r0_2 + arg1);
    temp_r0 = func_020a0f58(arg0);
    func_020a104c(arg0, temp_r0_2, temp_r0);
    return temp_r0;
}
