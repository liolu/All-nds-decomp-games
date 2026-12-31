/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202a2c4(void *arg0) {
    u16 *p = arg0;
    u32 hi = p[1];
    u32 lo = p[0];
    return (hi << 0x10) | lo;
}
