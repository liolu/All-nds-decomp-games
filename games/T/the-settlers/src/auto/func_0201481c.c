#include "m2c.h"

s32 func_0201481c(void *arg0, u32 arg1) {
    if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 4)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 8) + (arg1 * 4);
}
