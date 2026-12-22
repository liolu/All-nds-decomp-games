#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_02102984;

void func_0208f998(s32 arg0, s16 arg1) {
    void *temp_r0;

    temp_r0                         = func_01ffa3dc(&data_02102984, 7);
    M2C_FIELD(temp_r0, s32 *, 0x5C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x60) = 0x7F;
    M2C_FIELD(temp_r0, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x52) = arg1;
}
