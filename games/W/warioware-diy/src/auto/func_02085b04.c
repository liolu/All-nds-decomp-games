#include "m2c.h"

M2C_UNK func_02085b48(); /* extern */
extern void *data_021cf50c;

void func_02085b04(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s16 temp_r0;

    temp_r0                                 = M2C_FIELD(data_021cf50c, s16 *, 0x2280);
    M2C_FIELD(data_021cf50c, s16 *, 0x2280) = 0;
    func_02085b48(temp_r0, arg0, arg1, arg2, arg3);
}
