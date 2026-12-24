/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ff3d0();
void func_020ff5c0();
void func_020ff6a0();
void func_020ff3a0(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x28);
    switch (temp_r1) {
        case 0:
        case 2:
            func_020ff3d0((s32) arg0);
            return;
        case 3:
            func_020ff5c0((s32) arg0);
            return;
        case 1:
            func_020ff6a0((s32) arg0);
        /* fallthrough */
        default:
            return;
    }
}
