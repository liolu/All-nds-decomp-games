/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02087098(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x1E);
    switch (temp_r1) {
        case 3:
            M2C_FIELD(arg0, u8 *, 0x1E) = 1U;
            return;
        case 2:
            M2C_FIELD(arg0, u8 *, 0x1E) = 3U;
        /* fallthrough */
        default:
        case 0:
        case 1:
            return;
    }
}
