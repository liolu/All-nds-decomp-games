#include "m2c.h"

s32 func_02061e60();                        /* extern */
extern s32 data_020d5bb4;

void func_020b5710(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, s32 *, 0xEC) + arg1;
    M2C_FIELD(arg0, s32 *, 0xEC) = temp_r3;
    M2C_FIELD(arg0, s32 *, 0xF0) = func_02061e60(temp_r3 << data_020d5bb4, M2C_FIELD(arg0, s32 *, 0xE8) << data_020d5bb4);
}
