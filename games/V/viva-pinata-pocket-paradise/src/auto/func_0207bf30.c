/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207bf30(s32 arg0, s32 arg1) {
    return arg0 + M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);
}
