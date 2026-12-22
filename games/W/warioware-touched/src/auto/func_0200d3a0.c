/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200d3a0(void *arg0, u32 arg1) {
    if (arg1 >= (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x10))) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4) + (arg1 * 2);
}
