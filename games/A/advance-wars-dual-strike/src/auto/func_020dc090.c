/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();            /* extern */
extern M2C_UNK data_02185b74;

void func_020dc090(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0                         = func_02024000(&data_02185b74, arg3);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = arg2;
}
