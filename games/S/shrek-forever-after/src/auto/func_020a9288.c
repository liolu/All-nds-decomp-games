/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020a9288(s32 *arg0, void **arg1, u32 arg2) {
    switch (arg2) {
        case 0:
            *arg0 = M2C_FIELD(*arg1, s32 *, 8);
            return;
        case 1:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x1C);
            return;
        case 2:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x30);
            return;
        case 3:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x44);
            return;
        case 4:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x58);
            return;
        case 5:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x6C);
            return;
        case 6:
            *arg0 = M2C_FIELD(*arg1, s32 *, 0x80);
            return;
        default:
            *arg0 = 0;
            return;
    }
}
