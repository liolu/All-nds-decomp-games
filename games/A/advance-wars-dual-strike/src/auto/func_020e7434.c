/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();             /* extern */
extern M2C_UNK data_02186cc4;

void func_020e7434(void *arg0) {
    void *temp_r0;

    temp_r0                         = func_02024000(&data_02186cc4, arg0);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(temp_r0, s16 *, 0x4A) = 0x1E;
    M2C_FIELD(temp_r0, s32 *, 0x54) = 0;
}
