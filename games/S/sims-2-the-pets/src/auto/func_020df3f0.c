/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020df3f0(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                      = (arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r2, s16 *, 4) = (s16) M2C_FIELD(temp_r2, s16 *, 6);
}
