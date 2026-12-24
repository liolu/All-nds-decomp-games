#include "m2c.h"

void func_02095824(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0xC);
    if (temp_r1 == 0) {
        return;
    }
    if (temp_r1 != 6) {
        M2C_FIELD(arg0, s8 *, 0x67) = 1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 7;
}
