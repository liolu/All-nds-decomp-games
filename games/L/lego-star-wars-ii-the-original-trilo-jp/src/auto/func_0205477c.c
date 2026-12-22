/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02019b7c();                                /* extern */

void *func_0205477c(void *arg0, s32 arg1, void *arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    temp_r0                      = (s32) M2C_FIELD(arg2, s32 *, 0) >> (func_02019b7c() + 5);
    M2C_FIELD(arg0, s32 *, 0xC)  = temp_r0;
    M2C_FIELD(arg0, s32 *, 4)    = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(arg2, s32 *, 4) >> (func_02019b7c() + 5));
    M2C_FIELD(arg0, s32 *, 8)    = (s32) ((s32) M2C_FIELD(arg2, s32 *, 0x10) >> (func_02019b7c() + 5));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(arg2, s32 *, 0x14) >> (func_02019b7c() + 5));
    return arg0;
}
