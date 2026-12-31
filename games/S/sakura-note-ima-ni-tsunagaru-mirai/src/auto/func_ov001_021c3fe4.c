/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov001_021c3fe4(void *arg0, void *arg1) {
    s32 hi = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(arg1, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(arg1, s32 *, 4) = hi;
}
