/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207459c(s32 *arg0, void *arg1) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u32 *, 4);
    switch (temp_r2) {
        case 0:
        case 3:
            *arg0 = M2C_FIELD(arg1, s32 *, 0x18);
            return;
        case 1:
        case 2:
            *arg0 = M2C_FIELD(arg1, s32 *, 0x18) * 2;
            return;
        default:
            *arg0 = 0xFFFFF000;
            return;
    }
}
