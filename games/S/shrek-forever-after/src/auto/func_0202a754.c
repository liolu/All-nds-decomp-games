/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0202a754(s32 *arg0, void *arg1, u32 arg2) {
    switch (arg2) {
        case 5:
            *arg0 = 2;
            return;
        case 4:
            *arg0 = 0;
            return;
        case 6:
            if (M2C_FIELD(arg1, u8 *, 0x70) == 0) {
                *arg0 = 4;
                return;
            }
            *arg0 = 3;
            return;
        case 7:
            if (M2C_FIELD(arg1, u8 *, 0x70) != 0) {
                *arg0 = 4;
                return;
            }
            *arg0 = 1;
            return;
        default:
            *arg0 = 4;
            return;
    }
}
