/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ba8e0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r3 < 6) {
        *(s32 *) ((s8 *) arg0 + (temp_r3 * 4))                              = arg1;
        M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x34) * 4)), s32 *, 0x18) = arg2;
        M2C_FIELD(arg0, s32 *, 0x34)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    }
}
