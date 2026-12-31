/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_021c08fc;

s32 func_02077bb8(s32 arg0, s32 arg1, s32 arg2) {
    u32 *p;
    u32 bit;

    p = (u32 *) ((u8 *) &data_021c08fc + arg0 * 0x18);
    bit = 1 << (arg1 % 32);
    return (p[arg2 * 2 + arg1 / 32] & bit) != 0;
}
