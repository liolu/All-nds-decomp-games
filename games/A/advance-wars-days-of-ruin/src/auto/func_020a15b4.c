#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_0211fb60;

void func_020a15b4(s32 arg0, s32 arg1, s16 arg2) {
    void *temp_r0;

    temp_r0                         = func_01ffa3dc(&data_0211fb60, 7);
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x6C) = arg2;
}
