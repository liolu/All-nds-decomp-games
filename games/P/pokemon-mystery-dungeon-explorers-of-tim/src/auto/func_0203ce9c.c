#include "m2c.h"

void *func_02001138();              /* extern */
extern void *data_020a8650;

void func_0203ce9c(s32 arg0, s32 arg1, s8 arg2) {
    void *temp_r0;

    temp_r0                             = func_02001138(0x10, 5);
    data_020a8650                       = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)        = arg0;
    M2C_FIELD(data_020a8650, s32 *, 8)  = arg1;
    M2C_FIELD(data_020a8650, s8 *, 0xC) = 0;
    M2C_FIELD(data_020a8650, s8 *, 0xD) = arg2;
    M2C_FIELD(data_020a8650, s32 *, 0)  = 0;
}
