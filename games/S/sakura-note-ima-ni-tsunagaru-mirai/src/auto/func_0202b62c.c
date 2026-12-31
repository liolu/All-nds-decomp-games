#include "m2c.h"

s64 _ll_sfrom_f();
void func_0202b62c(void *arg0, s32 arg1) {
    s64 temp_ret;

    temp_ret = _ll_sfrom_f(arg1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) temp_ret;
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_ret >> 32);
}
