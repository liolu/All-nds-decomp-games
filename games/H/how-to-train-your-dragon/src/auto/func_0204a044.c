/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204a044(void *arg0, u32 arg1) {
    switch (arg1) {
        case 8:
            return M2C_FIELD(arg0, s32 *, 0x1740);
        case 1:
            return M2C_FIELD(arg0, s32 *, 0x1728);
        case 2:
            return M2C_FIELD(arg0, s32 *, 0x172C);
        case 3:
            return M2C_FIELD(arg0, s32 *, 0x1730);
        case 4:
            return M2C_FIELD(arg0, s32 *, 0x1734);
        case 5:
            return M2C_FIELD(arg0, s32 *, 0x1738);
        case 6:
            return M2C_FIELD(arg0, s32 *, 0x173C);
        default:
            return 0;
    }
}
