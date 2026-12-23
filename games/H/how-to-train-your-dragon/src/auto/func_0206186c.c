/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206186c(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0xF) {
        *arg0 = 0x5B;
        return;
    }
    if (arg2 < 0x32) {
        *arg0 = 0x61;
        return;
    }
    *arg0 = 0x4B;
}
