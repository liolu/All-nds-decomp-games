#include "m2c.h"

void *func_01ffa42c();            /* extern */
M2C_UNK func_020b6a9c();                         /* extern */
extern M2C_UNK data_02128cac;

void func_020b6f98(s32 arg0, s32 arg1, s16 arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0                         = func_01ffa42c(&data_02128cac, arg3);
    M2C_FIELD(temp_r0, s32 *, 0x38) = (s32) (arg0 + 1);
    M2C_FIELD(temp_r0, s32 *, 0x3C) = (s32) (arg1 + 1);
    M2C_FIELD(temp_r0, s16 *, 0x6C) = arg2;
    func_020b6a9c(arg2);
}
