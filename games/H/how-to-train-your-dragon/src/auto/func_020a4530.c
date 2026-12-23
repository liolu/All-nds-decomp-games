/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a4530(s32 *arg0, s32 arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= 5)) {
        *arg0 = 0;
        return;
    }
    *arg0 = arg1 + 0x28 + (0xC * arg2);
}
