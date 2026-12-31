/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0203d760();

s32 func_0203da64(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 *p = (u16 *) func_0203d760(arg0, arg1, arg2);

    *p |= 1 << (arg3 % 16);
    return (s32) p;
}
