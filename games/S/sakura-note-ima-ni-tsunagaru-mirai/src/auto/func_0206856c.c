#include "m2c.h"

s32 func_02068598();                                /* extern */

void func_0206856c(void *arg0) {
    s32 temp_r0;

    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x824) - (func_02068598() << 0xC);
    M2C_FIELD(arg0, s32 *, 0x824) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x824) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x828) = (s32) M2C_FIELD(arg0, s32 *, 0x824);
}
