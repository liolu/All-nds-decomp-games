/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020a93f0(s32 *arg0, void **arg1, u32 arg2) {
    switch (arg2) {
        case 0:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x10);
            return;
        case 1:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x24);
            return;
        case 2:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x38);
            return;
        case 3:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x4C);
            return;
        case 4:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x60);
            return;
        case 5:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x74);
            return;
        case 6:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x88);
            return;
        default:
            *arg0 = 0;
            return;
    }
}
