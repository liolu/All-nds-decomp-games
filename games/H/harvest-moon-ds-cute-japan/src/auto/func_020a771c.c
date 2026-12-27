/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a7490();                /* extern */
M2C_UNK func_020a7764();           /* extern */
s32 func_020a77b4();                         /* extern */

s32 func_020a771c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020a77b4();
    func_020a7490(arg0, temp_r0_2 + arg1);
    temp_r0 = func_020a77b4(arg0);
    func_020a7764(arg0, temp_r0_2, temp_r0);
    return temp_r0;
}
