#include "m2c.h"

u32 *func_020ca158(M2C_UNK);                        /* extern */
M2C_UNK func_020ca170(u32 *);                       /* extern */
M2C_UNK func_020fc54c(M2C_UNK, M2C_UNK, M2C_UNK, u32 *); /* extern */
M2C_UNK func_021447a4(u32 *, M2C_UNK);              /* extern */

u32 func_020fc4d0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    u32 *temp_r0;
    u32 temp_r5;

    temp_r0 = func_020ca158(arg2);
    func_020fc54c(arg0, arg1, arg2, temp_r0);
    temp_r5 = (u32) *temp_r0 >> 8;
    func_021447a4(temp_r0, arg3);
    func_020ca170(temp_r0);
    return temp_r5;
}
