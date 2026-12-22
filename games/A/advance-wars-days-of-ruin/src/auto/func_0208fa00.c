#include "m2c.h"

void *func_01ffa3dc();            /* extern */
extern M2C_UNK data_02102914;

void func_0208fa00(s32 arg0, s16 arg1) {
    void *temp_r0;

    temp_r0                         = func_01ffa3dc(&data_02102914, 7);
    M2C_FIELD(temp_r0, s32 *, 0x5C) = arg0;
    M2C_FIELD(temp_r0, s16 *, 0x52) = arg1;
}
