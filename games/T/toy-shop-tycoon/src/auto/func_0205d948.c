#include "m2c.h"

s64 func_02006784();
void func_0205d948(void *arg0) {
    s64 temp_ret;

    temp_ret                      = func_02006784();
    M2C_FIELD(arg0, s32 *, 0x280) = (s32) temp_ret;
    M2C_FIELD(arg0, s32 *, 0x284) = (s32) (temp_ret >> 32);
}
