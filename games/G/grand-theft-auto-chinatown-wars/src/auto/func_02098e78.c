/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02098e78(void *arg0, s32 arg1, s32 arg2) {
    return arg2 + M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + (0xA * arg1)), u16 *, 0xA);
}
