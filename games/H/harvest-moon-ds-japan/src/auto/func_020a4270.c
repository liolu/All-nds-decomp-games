/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020a3fe4();                /* extern */
M2C_UNK func_020a42b8();           /* extern */
s32 func_020a4308();                         /* extern */

s32 func_020a4270(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_020a4308();
    func_020a3fe4(arg0, temp_r0_2 + arg1);
    temp_r0 = func_020a4308(arg0);
    func_020a42b8(arg0, temp_r0_2, temp_r0);
    return temp_r0;
}
