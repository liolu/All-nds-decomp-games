/* compiler: 2.0/base */
#include "m2c.h"

void func_020045e4(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x6C8);
    if (temp_r1 & 1) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x6C8) = (u8) (temp_r1 | 2);
    M2C_FIELD(arg0, s8 *, 0x2AB) = 0;
    M2C_FIELD(arg0, s8 *, 0x283) = 0;
}
