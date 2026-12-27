/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c4308();                       /* extern */
u32 *func_020c4320();                        /* extern */
M2C_UNK func_020f647c(); /* extern */
M2C_UNK func_02145e00();              /* extern */

u32 func_020f64dc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u32 *temp_r0;
    u32 temp_r5;

    temp_r0 = func_020c4320(arg2);
    func_020f647c(arg0, arg1, arg2, temp_r0);
    temp_r5 = (u32) *temp_r0 >> 8;
    func_02145e00(temp_r0, arg3);
    func_020c4308(temp_r0);
    return temp_r5;
}
