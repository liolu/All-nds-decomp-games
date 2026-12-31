/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203d4a4();

void func_0203d6bc(s32 arg0, s32 arg1, s32 arg2) {
    u8 *p = (u8 *) func_0203d4a4(arg0, arg1);

    p[arg2 / 8] &= ~(1 << (arg2 % 8));
}
