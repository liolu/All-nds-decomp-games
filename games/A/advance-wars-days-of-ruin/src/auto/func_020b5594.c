#include "m2c.h"

void *func_01ffa444();            /* extern */
extern M2C_UNK data_02128c6c;

void func_020b5594(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0                         = func_01ffa444(&data_02128c6c, arg3);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x5C) = arg2;
}
