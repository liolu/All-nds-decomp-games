/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020c133c(s32 *arg0, void **arg1, u32 arg2) {
    switch (arg2) {
        case 0:
            *arg0 = M2C_FIELD(*arg1, s32 *, 4);
            return;
        case 1:
            *arg0 = M2C_FIELD(*arg1, s32 *, 8);
            return;
        case 2:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0xC);
            return;
        case 3:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x10);
            return;
        case 4:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x14);
            return;
        case 5:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x18);
            return;
        default:
            *arg0 = 0;
            return;
    }
}
