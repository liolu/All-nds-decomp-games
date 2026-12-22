/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202d690();           /* extern */
s32 func_0202dcec();           /* extern */

s32 func_0202e54c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0202dcec(func_0202d690((arg2 * 0x78) + ((arg1 * 0x2D0) + arg0) + (arg3 * 8), 0x34, 2), 0, 2) == 2) {
        return 1;
    }
    return 0;
}
