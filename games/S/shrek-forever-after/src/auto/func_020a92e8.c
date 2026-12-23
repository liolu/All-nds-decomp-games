/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020a92e8(s32 *arg0, void **arg1, u32 arg2) {
    switch (arg2) {
        case 0:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0xC);
            return;
        case 1:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x20);
            return;
        case 2:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x34);
            return;
        case 3:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x48);
            return;
        case 4:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x5C);
            return;
        case 5:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x70);
            return;
        case 6:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x84);
            return;
        default:
            *arg0 = 0;
            return;
    }
}
