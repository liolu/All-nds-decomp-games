/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c3008();                       /* extern */
u32 *func_020c3020();                        /* extern */
M2C_UNK func_020f4b74(); /* extern */
M2C_UNK func_02143f7c();              /* extern */

u32 func_020f4bd4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u32 *temp_r0;
    u32 temp_r5;

    temp_r0 = func_020c3020(arg2);
    func_020f4b74(arg0, arg1, arg2, temp_r0);
    temp_r5 = (u32) *temp_r0 >> 8;
    func_02143f7c(temp_r0, arg3);
    func_020c3008(temp_r0);
    return temp_r5;
}
