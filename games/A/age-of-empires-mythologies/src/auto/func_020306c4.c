/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020306c4(s32 *arg0, u32 arg1, s32 arg2) {
    if (arg1 > (u32) (arg2 * 2)) {
        *arg0 = 3;
        return;
    }
    *arg0 = 2;
}
