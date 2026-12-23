/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0202073c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) == 1) {
        return arg0 + (arg1 * 4);
    }
    return M2C_FIELD(arg0, s32 *, 0) + (arg1 * 4);
}
