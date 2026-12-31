/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
void func_01ff8480(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 off;
    volatile s32 *lo;
    volatile s32 *hi;

    temp_r0 = func_0200e9a4();
    off = arg0 * 12;
    lo = (volatile s32 *) (off + 0x04000000);
    hi = (volatile s32 *) (off + 0xB0 + 0x04000000);
    lo[44] = arg1;
    hi[1] = arg2;
    hi[2] = arg3;
    func_0200e9b8(temp_r0);
}
