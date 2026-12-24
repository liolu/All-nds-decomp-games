/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov097_022296cc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC8) * 4)), s32 *, 0xCC) = arg2;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC8) * 4)), s32 *, 0xD8) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC8)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0xC8) + 1);
}
