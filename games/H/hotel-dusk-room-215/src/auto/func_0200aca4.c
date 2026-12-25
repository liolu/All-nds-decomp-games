#include "m2c.h"

s64 func_020c2e14();
s64 _ll_udiv();

void func_0200aca4(void *arg0, s32 arg1) {
    s64 temp_ret;
    s64 temp_ret_2;
    s32 *temp_p;

    temp_ret   = func_020c2e14();
    temp_ret_2 = _ll_udiv((u64) temp_ret * 64000, 0x82EA, 0);
    temp_p     = (s32 *) ((u8 *) arg0 + (arg1 * 8));
    temp_p[0]  = (s32) temp_ret_2;
    temp_p[1]  = (s32) (temp_ret_2 >> 32);
}
