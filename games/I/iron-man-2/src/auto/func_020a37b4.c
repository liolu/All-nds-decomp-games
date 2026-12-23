/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a37b4(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 8);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 8) = (u16) (temp_r1 - 1);
    }
}
