/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020de738(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, u32 *, 0x24) = (u32) (M2C_FIELD(arg0, u32 *, 8) - arg2);
    temp_r2                      = (u32) M2C_FIELD(arg0, u32 *, 8) >> 1;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x24) < temp_r2) {
        M2C_FIELD(arg0, u32 *, 0x24) = temp_r2;
    }
}
