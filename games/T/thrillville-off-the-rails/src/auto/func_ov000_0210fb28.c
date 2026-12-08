/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov000_0210fb28(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) ((M2C_FIELD(arg0, s32 *, 0xB4) & ~15) | (arg1 & 15));
}
