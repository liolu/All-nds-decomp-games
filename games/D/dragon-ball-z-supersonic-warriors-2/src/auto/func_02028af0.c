#include "m2c.h"

void func_02028af0(void *arg0, s32 arg1) {
    s16 temp_r3;
    s32 temp_r1;

    temp_r3 = M2C_FIELD(arg0, s16 *, 0x24C);
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x24A) + arg1;
    if (temp_r1 > (s32) temp_r3) {
        M2C_FIELD(arg0, s16 *, 0x24A) = temp_r3;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x24A) = (s16) temp_r1;
}
