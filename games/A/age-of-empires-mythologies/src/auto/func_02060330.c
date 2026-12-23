/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02060330(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (0xC * arg1)), s32 *, 0xC) == 1) {
        return 1;
    }
    return 0;
}
