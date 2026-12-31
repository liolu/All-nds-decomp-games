/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202b214(s32 arg0);

s32 func_0202b25c(s8 *arg0) {
    s32 sum;
    u32 r;
    s8 *p;
    if (arg0 == 0) {
        return 0;
    }
    sum = 0;
    for (p = arg0; *p != 0; p++) {
        sum += func_0202b214(*p);
    }
    r = sum & 0x00FFFFFF;
    r |= func_0202b214(*arg0) << 24;
    return r;
}
