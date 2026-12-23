/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_0201bbdc(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0xAC);
    switch (temp_r1) {
        case 0:
            return M2C_FIELD(arg0, u16 *, 0x98);
        case 1:
            return M2C_FIELD(arg0, u16 *, 0x94);
        case 2:
            return M2C_FIELD(arg0, u16 *, 0x96);
        case 3:
            return 0U;
        default:
            return 0U;
    }
}
