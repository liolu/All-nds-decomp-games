/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_01ff8530(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 off = arg0 * 12;
    volatile s32 *lo = (volatile s32 *) (off + 0x04000000);
    volatile s32 *hi = (volatile s32 *) (off + 0xB0 + 0x04000000);
    lo[44] = arg1;
    hi[1] = arg2;
    hi[2] = arg3;
}
