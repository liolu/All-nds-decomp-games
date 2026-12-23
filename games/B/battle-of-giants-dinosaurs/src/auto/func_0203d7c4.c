/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0203d7c4(s16 *arg0, s32 arg1) {
    if (arg1 == 0) {
        *arg0 = 0;
        return;
    }
    if (arg1 > 0) {
        *arg0 = arg1 | 0x4000;
        return;
    }
    *arg0 = 0x8000 | (0 - arg1);
}
