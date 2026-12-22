/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020b3540(void *arg0, s32 arg1) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xC) + arg1;
    if (temp_r1 <= (u32) M2C_FIELD(arg0, u32 *, 8)) {
        M2C_FIELD(arg0, u32 *, 0xC) = temp_r1;
    }
}
