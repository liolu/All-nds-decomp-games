/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02075294(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 >= (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0x1A0)), u16 *, 0x184)) {
        return -1;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1 + 1);
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0x1A0) + (temp_r1 * 4)), s32 *, 0x180);
}
