/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02057424();                   /* extern */

s32 func_020579a0(s32 arg0) {
    if (func_02057424(5, 0x7F00 & (arg0 << 8), 0) >= 0) {
        return 1;
    }
    return 0;
}
