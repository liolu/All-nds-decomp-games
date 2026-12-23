/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206f070(void *arg0, u32 arg1) {
    if (arg1 >= 6U) {
        return M2C_FIELD(arg0, s32 *, 0xC);
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xC);
}
