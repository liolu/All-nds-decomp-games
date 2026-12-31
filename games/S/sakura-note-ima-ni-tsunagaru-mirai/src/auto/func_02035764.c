/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02035764(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s64 a;
    s64 b;

    if (arg1 == arg2 || arg3 >= 0x1000) {
        return arg2;
    }
    a = (s64) arg2 * arg3;
    b = (s64) arg1 * (0x1000 - arg3);
    return (s32) ((a + 0x800) >> 12) + (s32) ((b + 0x800) >> 12);
}
