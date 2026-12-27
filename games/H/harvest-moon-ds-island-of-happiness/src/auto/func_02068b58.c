#include "m2c.h"

M2C_UNK func_0203cab4();             /* extern */
void *func_0203cf8c(); /* extern */
extern M2C_UNK data_020d1db4;
extern M2C_UNK data_020d1dd4;

void *func_02068b58(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0 = func_0203cf8c(&data_020d1db4, &data_020d1dd4, arg1, arg2, arg3, arg4, 0x80);
    func_0203cab4(temp_r0, arg0);
    M2C_FIELD(temp_r0, s8 *, 0x11) = -1;
    M2C_FIELD(temp_r0, s8 *, 0x13) = -1;
    return temp_r0;
}
