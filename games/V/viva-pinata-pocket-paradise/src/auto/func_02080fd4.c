/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_02080fd4(void *arg0, u32 arg1) {
    switch (arg1) {
        case 0:
            return M2C_FIELD(arg0, s16 *, 0x18);
        case 1:
            return M2C_FIELD(arg0, s16 *, 0x1A);
        case 2:
            return M2C_FIELD(arg0, s16 *, 0x1C);
        case 3:
            return M2C_FIELD(arg0, s16 *, 0x1E);
        case 4:
            return M2C_FIELD(arg0, s16 *, 0x20);
        default:
            return 0;
    }
}
