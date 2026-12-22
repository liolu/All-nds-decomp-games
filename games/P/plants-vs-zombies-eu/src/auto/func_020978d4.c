/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020978d4(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 8) + arg1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
    if (temp_r1 > 0x1869F) {
        M2C_FIELD(arg0, s32 *, 8) = 0x1869F;
        return;
    }
    if (temp_r1 < 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
}
