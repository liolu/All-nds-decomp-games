#include "m2c.h"

s32 func_020605a4();                                /* extern */

void func_02060468(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = func_020605a4();
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
}
