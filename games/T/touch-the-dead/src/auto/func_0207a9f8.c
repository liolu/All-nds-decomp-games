/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207a9f8(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x20);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x20) = (u16) (temp_r1 - 1);
    }
}
