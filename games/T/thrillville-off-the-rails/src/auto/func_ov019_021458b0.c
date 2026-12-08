/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_ov019_021458b0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) ((M2C_FIELD(arg0, s32 *, 0x84) & ~255) | (arg1 & 255));
}
