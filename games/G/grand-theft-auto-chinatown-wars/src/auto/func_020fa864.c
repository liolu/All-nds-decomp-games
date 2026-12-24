/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fa864(u32 arg0, u32 arg1) {
    if (arg0 == arg1) {
        return -1;
    }
    if (arg0 <= arg1) {
        return 1;
    }
    return 0;
}
