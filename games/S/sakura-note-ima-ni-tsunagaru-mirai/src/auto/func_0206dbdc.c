/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206dbdc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a;
    s32 b;
    s32 result;

    a = arg1 >> 12;
    b = arg3 >> 12;
    result = 0;
    if (a > b) {
        if (a < b + arg4) {
            result |= 1;
        }
    }
    if (b > a) {
        if (b < a + arg2) {
            result |= 2;
        }
    }
    if (a == b) {
        result |= 2;
    }
    return result;
}
