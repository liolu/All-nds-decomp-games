/* compiler: 1.2/sp3 */
#include "m2c.h"
u64 _s32_div_f(s32, s32);
s32 longrand();

s32 Util_RandInt(s32 low, s32 high) {
    s32 base;
    s32 range;
    u64 divResult;

    base  = low;
    range = high - base;
    if (range == 0) {
        return base;
    }
    divResult = _s32_div_f(longrand(), range);
    return (s32) (divResult >> 0x20) + base;
}
