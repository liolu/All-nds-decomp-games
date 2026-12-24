#include "m2c.h"

void func_0208fae4(void *arg0, s32 arg1) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1 | 0x2000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1 & ~0x2000);
}
