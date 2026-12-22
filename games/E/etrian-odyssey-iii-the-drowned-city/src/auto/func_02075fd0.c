/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02075fd0(void *arg0, s32 arg1) {
    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x1C)), s8 *, 0x20)        = 0;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)), s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}
