/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0203565c(s32 arg0, s32 arg1, s32 arg2) {
    u32 *row;

    row = (u32 *) (arg0 + 0x1C08 + (arg1 << 7));
    row[arg2 / 8] &= ~(1 << (arg2 % 8));
}
