/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov015_0217114c(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *) 0x4001014 = (arg1 & 0x1FF) | (0x01FF0000 & (arg2 << 0x10));
}
