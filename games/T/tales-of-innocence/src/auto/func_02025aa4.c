/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02025aa4(s32 arg0, s32 arg1) {
    if ((s32) M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 4) > 0) {
        return 1;
    }
    return 0;
}
