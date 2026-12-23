/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_0201e37c(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xA0);
    switch (temp_r1) {
        case 0:
            return M2C_FIELD(arg0, u16 *, 0x8C);
        case 1:
            return M2C_FIELD(arg0, u16 *, 0x88);
        case 2:
            return M2C_FIELD(arg0, u16 *, 0x8A);
        case 3:
            return 0U;
        default:
            return 0U;
    }
}
