/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s16 func_02098e50(void *arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (0xA * arg1)), s16 *, 6);
}
