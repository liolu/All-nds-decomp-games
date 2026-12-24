/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0208f3b0(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x2C);
    if (temp_r1 == 3) {
        M2C_FIELD(arg0, u8 *, 0x2C) = 4U;
        return;
    }
    if (temp_r1 != 2) {
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
    }
}
