/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02039d50(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 4)   = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xD0));
    M2C_FIELD(arg1, s32 *, 8)   = (s32) (M2C_FIELD(arg1, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0xD4));
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0xD8));
}
