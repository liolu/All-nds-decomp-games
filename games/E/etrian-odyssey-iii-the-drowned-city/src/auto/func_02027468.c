/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_020fd024;

void func_02027468(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_020fd024, s32 *, 0x90) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
