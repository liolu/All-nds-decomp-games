#include "m2c.h"

void func_02094f58(void *arg0) {
    s16 temp_r1;

    if (!(M2C_FIELD(arg0, s32 *, 0x2C) & 1)) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x30);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x30) = (s16) (temp_r1 - 1);
    }
}
