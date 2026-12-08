/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov015_0217119c(s32 arg0, s32 arg1, s32 arg2) {
    *(s32 *) 0x400101C = (arg1 & 0x1FF) | (0x01FF0000 & (arg2 << 0x10));
}
