/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov000_0211a3d4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC0) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC0) & ~1) | (arg1 & 1));
}
