#include "m2c.h"

u32 *func_020bf27c(M2C_UNK);                        /* extern */
M2C_UNK func_020bf294(u32 *);                       /* extern */
M2C_UNK func_020f15c4(M2C_UNK, M2C_UNK, M2C_UNK, u32 *); /* extern */
M2C_UNK func_0213a1d4(u32 *, M2C_UNK);              /* extern */

u32 func_020f1548(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u32 *temp_r0;
    u32 temp_r5;

    temp_r0 = func_020bf27c(arg2);
    func_020f15c4(arg0, arg1, arg2, temp_r0);
    temp_r5 = (u32) *temp_r0 >> 8;
    func_0213a1d4(temp_r0, arg3);
    func_020bf294(temp_r0);
    return temp_r5;
}
