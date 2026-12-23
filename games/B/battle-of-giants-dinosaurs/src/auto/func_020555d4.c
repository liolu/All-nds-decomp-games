/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020555d4(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0x14) != 0) {
        return 1;
    }
    return 0;
}
