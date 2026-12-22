#include "m2c.h"

M2C_UNK func_0202810c(); /* extern */
extern void *data_02138e4c;

void func_020280c8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s16 temp_r0;

    temp_r0                                 = M2C_FIELD(data_02138e4c, s16 *, 0x2280);
    M2C_FIELD(data_02138e4c, s16 *, 0x2280) = 0;
    func_0202810c(temp_r0, arg0, arg1, arg2, arg3);
}
