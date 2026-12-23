/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02007a5c(u32 arg0) {
    if (arg0 <= 0x8000U) {
        return 0;
    }
    if (arg0 <= 0x10000U) {
        return 1;
    }
    if (arg0 <= 0x20000U) {
        return 2;
    }
    return 3;
}
