#include "m2c.h"

u32 *func_020b1de0(M2C_UNK);                        /* extern */
M2C_UNK func_020b1df8(u32 *);                       /* extern */
M2C_UNK func_020e3a3c(M2C_UNK, M2C_UNK, M2C_UNK, u32 *); /* extern */
M2C_UNK func_0212dc84(u32 *, M2C_UNK);              /* extern */

u32 func_020e39c0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u32 *temp_r0;
    u32 temp_r5;

    temp_r0 = func_020b1de0(arg2);
    func_020e3a3c(arg0, arg1, arg2, temp_r0);
    temp_r5 = (u32) *temp_r0 >> 8;
    func_0212dc84(temp_r0, arg3);
    func_020b1df8(temp_r0);
    return temp_r5;
}
