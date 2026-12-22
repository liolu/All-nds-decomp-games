#include "m2c.h"

void *func_01ffa444();                /* extern */
extern M2C_UNK data_0212ae54;

void func_020c7874(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0                         = func_01ffa444(&data_0212ae54, arg4);
    M2C_FIELD(temp_r0, s32 *, 0x34) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x38) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x64) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x52) = arg3;
}
