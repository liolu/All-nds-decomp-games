/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022348(s32 arg0, s32 arg1) {
    return arg0 + 0x38 + (0x28 * M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3F8));
}
