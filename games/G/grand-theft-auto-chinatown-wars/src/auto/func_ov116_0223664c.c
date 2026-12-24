/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_01ff8880();
s64 func_01ff8a30();
void func_ov116_0223664c(s32 arg0, void *arg1, void *arg2) {
    s64 temp_ret;
    s64 temp_ret_2;
    s64 temp_ret_3;
    s64 temp_ret_4;

    temp_ret                  = func_01ff8880((s64) (M2C_FIELD(arg1, s32 *, 0) - 0x19000) << 32, 0x1B9000);
    M2C_FIELD(arg2, s32 *, 0) = (s32) ((s32) (temp_ret >> 0x14));
    temp_ret_2                = func_01ff8880((s64) (M2C_FIELD(arg1, s32 *, 4) - 0x1C000) << 32, 0x144000);
    M2C_FIELD(arg2, s32 *, 4) = (s32) ((s32) (temp_ret_2 >> 0x14));
    temp_ret_3                = func_01ff8a30(M2C_FIELD(arg2, s32 *, 0), 0xDE000);
    M2C_FIELD(arg2, s32 *, 0) = (s32) ((s32) ((temp_ret_3 + 0x12000000) >> 0xC));
    temp_ret_4                = func_01ff8a30(M2C_FIELD(arg2, s32 *, 4), 0x9C000);
    M2C_FIELD(arg2, s32 *, 4) = (s32) ((s32) ((temp_ret_4 + 0x12000000) >> 0xC));
}
