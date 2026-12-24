/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c8d24(void *arg0, s32 arg1) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 4);
    if (temp_r1 == (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 8) & temp_r1)) {
        return 1;
    }
    return 0;
}
