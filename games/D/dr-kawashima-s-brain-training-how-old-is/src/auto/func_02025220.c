/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02025220(u8 *arg0, s32 arg1, u32 arg2) {
    s32 lo;
    s32 hi;
    s32 mid;
    u8 *e;
    u32 start;
    u32 end;

    hi = arg1 - 1;
    lo = 0;
    while (lo <= hi) {
        mid   = (lo + hi) >> 1;
        e     = arg0 + mid * 12;
        start = *(u32 *) e;
        if (arg2 < start) {
            hi = mid - 1;
        } else {
            end = start + (*(u32 *) (e + 4) & ~1);
            if (arg2 > end) {
                lo = mid + 1;
            } else {
                return (s32) e;
            }
        }
    }
    return 0;
}
