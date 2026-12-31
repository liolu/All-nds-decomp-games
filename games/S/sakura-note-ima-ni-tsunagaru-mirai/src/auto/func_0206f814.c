/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0206f814(s32 arg0, s32 arg1, s32 arg2) {
    s32 a;
    s32 b;

    if (arg0 == arg1 || arg2 >= 0x1000) {
        return arg1;
    }
    a = (s32) ((((s64) arg1 * arg2) + 0x800) >> 12);
    b = (s32) ((((s64) arg0 * (0x1000 - arg2)) + 0x800) >> 12);
    return a + b;
}
