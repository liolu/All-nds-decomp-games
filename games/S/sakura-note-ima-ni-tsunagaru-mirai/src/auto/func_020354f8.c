/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020354f8(u8 *arg0, s32 arg1, s32 arg2) {
    u32 *bits = (u32 *) (arg0 + 0x1C08 + (arg1 << 7));
    return (bits[arg2 / 8] & (1 << (arg2 % 8))) != 0;
}
