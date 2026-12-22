#include "m2c.h"

void *func_01ffa42c();            /* extern */
extern M2C_UNK data_02128bfc;

void func_020b5e00(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0                         = func_01ffa42c(&data_02128bfc, arg2);
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg1;
}
