/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b4910(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r1                             = arg1 * 2;
    temp_r2                             = M2C_FIELD(arg0, s32 *, 4) + 0x8E;
    *(u16 *) ((s8 *) temp_r2 + temp_r1) = *(u16 *) ((s8 *) temp_r2 + temp_r1) + 1;
}
