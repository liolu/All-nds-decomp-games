/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020314e8(s32 arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    return arg0 + 0x3104 + (arg1 << 7);
}
