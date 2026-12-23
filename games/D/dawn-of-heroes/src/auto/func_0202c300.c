/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0202c300(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                                        = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0x48)                   = (s32) (temp_r3 + 1);
    M2C_FIELD((arg0 + (temp_r3 * 4)), s32 *, 0x20) = arg1;
}
