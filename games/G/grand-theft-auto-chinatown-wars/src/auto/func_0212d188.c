/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212d16c();
s32 func_0212d188(s32 arg0, s32 arg1) {
    if (0x8000 & *(u16 *) ((s8 *) arg0 + ((arg1 - 1) * 2))) {
        return -1;
    }
    if (func_0212d16c(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
