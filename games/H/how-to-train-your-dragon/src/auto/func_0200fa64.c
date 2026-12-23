/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa64(s32 arg0, s32 arg1, s32 arg2) {
    if (!(arg0 & 0x80)) {
        return 0;
    }
    if (arg2 != 0) {
        return arg1 >> 8;
    }
    return arg1 >> 4;
}
