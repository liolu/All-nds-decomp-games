#include "m2c.h"

void *func_02048f68();                              /* extern */

s32 func_02048ef8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, s16 arg6) {
    void *temp_r0;

    temp_r0 = func_02048f68();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 0)    = 1;
    M2C_FIELD(temp_r0, s32 *, 0x14) = arg1;
    M2C_FIELD(temp_r0, s32 *, 4)    = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x18) = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)    = arg2;
    M2C_FIELD(temp_r0, s32 *, 0xC)  = arg3;
    M2C_FIELD(temp_r0, s32 *, 0x10) = arg4;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = 0x30;
    M2C_FIELD(temp_r0, s16 *, 0x24) = arg5;
    M2C_FIELD(temp_r0, s16 *, 0x26) = arg6;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    return 1;
}
