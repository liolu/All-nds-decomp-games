/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020242d8(void *arg0, s32 *arg1, s32 *arg2) {
    u32 temp_r3;

    temp_r3 = (u32) (M2C_FIELD(arg0, u8 *, 0x48) << 0x1E) >> 0x1E;
    switch (temp_r3) {
        case 0:
        case 2:
            *arg1 = M2C_FIELD(arg0, s32 *, 0x3C);
            *arg2 = M2C_FIELD(arg0, s32 *, 0x3C);
            return;
        case 1:
        case 3:
            *arg1 = M2C_FIELD(arg0, s32 *, 0x3C);
            *arg2 = M2C_FIELD(arg0, s32 *, 0x40);
        /* fallthrough */
        default:
            return;
    }
}
