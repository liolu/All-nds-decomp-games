/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 func_02098e34(void *arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (0xA * arg1)), u16 *, 2);
}
