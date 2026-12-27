/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a2cd8();                /* extern */
M2C_UNK func_020a2fac();           /* extern */
s32 func_020a2ffc();                         /* extern */

s32 func_020a2f64(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020a2ffc();
    func_020a2cd8(arg0, temp_r0_2 + arg1);
    temp_r0 = func_020a2ffc(arg0);
    func_020a2fac(arg0, temp_r0_2, temp_r0);
    return temp_r0;
}
