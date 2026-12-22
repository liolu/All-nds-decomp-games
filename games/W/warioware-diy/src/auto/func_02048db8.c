/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02048db8(s32 arg0, u32 arg1) {
    if (arg1 < 8U) {
        return arg0 + 0x4C + (arg1 * 8);
    }
    return 0;
}
