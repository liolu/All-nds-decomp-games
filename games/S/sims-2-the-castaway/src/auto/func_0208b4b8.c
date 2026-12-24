#include "m2c.h"

void func_0208b4b8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x8C) = (s32) (temp_r1 - 1);
    }
}
