/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02040dc8(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = arg3;
    s64 w;

    if (arg1 == arg2) {
        *arg0 = arg2;
        return;
    }
    if (t > 0x1000) {
        t = 0x1000;
    }
    if (t < 0) {
        t = 0;
    }
    w = (s64) 0x1000 - (s64) t;
    *arg0 = (s32) ((((s64) arg2 * t) >> 12) + (((s64) arg1 * w) >> 12));
}
