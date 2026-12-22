#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_021032b8;

void func_0209b8ec(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                         = func_01ffa3dc(&data_021032b8, 1);
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = arg2;
}
