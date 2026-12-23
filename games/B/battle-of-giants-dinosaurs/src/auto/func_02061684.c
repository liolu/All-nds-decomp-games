/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02061684(void *arg0, s8 arg1) {
    u8 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u8 *, 5);
    if (temp_r3 != 0xFF) {
        M2C_FIELD((arg0 + (0x34 * temp_r3)), s8 *, 0x1C) = arg1;
    }
}
