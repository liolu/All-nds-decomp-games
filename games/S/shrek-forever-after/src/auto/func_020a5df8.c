/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020a5df8(s32 arg0, s32 arg1) {
    if ((arg0 == 0x2A) || (arg1 == 0x2A)) {
        return 1;
    }
    if (arg0 == arg1) {
        return 1;
    }
    return 0;
}
