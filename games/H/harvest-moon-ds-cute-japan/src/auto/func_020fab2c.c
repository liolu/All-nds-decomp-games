/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                       /* extern */
u32 *func_020c8ca4();                        /* extern */
M2C_UNK func_020faacc(); /* extern */
M2C_UNK func_0214d760();              /* extern */

u32 func_020fab2c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u32 *temp_r0;
    u32 temp_r5;

    temp_r0 = func_020c8ca4(arg2);
    func_020faacc(arg0, arg1, arg2, temp_r0);
    temp_r5 = (u32) *temp_r0 >> 8;
    func_0214d760(temp_r0, arg3);
    func_020c8c8c(temp_r0);
    return temp_r5;
}
