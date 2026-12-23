/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s16 func_02098794(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return M2C_FIELD(arg0, s16 *, 0x1CE);
        case 2:
            return M2C_FIELD(arg0, s16 *, 0x1D0);
        case 1:
            return M2C_FIELD(arg0, s16 *, 0x1D2);
        default:
            return -1;
    }
}
