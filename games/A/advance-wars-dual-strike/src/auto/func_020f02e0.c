/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();                /* extern */
extern M2C_UNK data_021868ac;

void func_020f02e0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_r0;

    temp_r0                         = func_02024000(&data_021868ac, arg6);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x4A) = (s16) (arg2 | (arg3 << 0xC));
    M2C_FIELD(temp_r0, s16 *, 0x44) = (s16) arg4;
    M2C_FIELD(temp_r0, s32 *, 0x60) = arg5;
}
