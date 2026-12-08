/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov001_02170c0c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x0) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x4) = (s32) M2C_FIELD(arg1, s32 *, 12);
}
