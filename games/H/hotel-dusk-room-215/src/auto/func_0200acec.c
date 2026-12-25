#include "m2c.h"

s64 func_020c2e14();
s64 _ll_udiv();
f32 func_020d9214(s64 arg0);

void func_0200acec(void *arg0, s32 arg1) {
    s64 temp_ret;
    s64 temp_ret_2;
    s64 *temp_r2;
    s64 delta;
    f32 temp_f;

    temp_ret                                   = func_020c2e14();
    temp_ret_2                                 = _ll_udiv((u64) temp_ret * 64000, 0x82EA, 0);
    temp_r2                                    = (s64 *) ((u8 *) arg0 + (arg1 * 8));
    *(s64 *) ((u8 *) temp_r2 + 0x78)           = temp_ret_2;
    delta                                      = *(s64 *) ((u8 *) temp_r2 + 0x78) - *temp_r2;
    temp_f                                     = func_020d9214(delta);
    *(f32 *) ((u8 *) arg0 + (arg1 * 4) + 0xF0) = 60.0f * (0.000001f * temp_f);
}
