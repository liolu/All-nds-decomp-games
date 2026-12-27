/* compiler: dsi/1.1 */
#include "m2c.h"

extern void *data_02064dd0;

void func_020302f0(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_02064dd0, s32 *, 0x90) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
