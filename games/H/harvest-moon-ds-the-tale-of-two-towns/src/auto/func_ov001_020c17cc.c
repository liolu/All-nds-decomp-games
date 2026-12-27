/* compiler: dsi/1.2 */
#include "m2c.h"

void func_ov001_020c17cc(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1C)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) ((M2C_FIELD(arg0, s32 *, 0x70) & ~0x3800) | ((u32) (arg1 << 0x1D) >> 0x12));
}
