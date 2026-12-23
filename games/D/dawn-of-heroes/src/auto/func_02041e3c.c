/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02041e3c(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 <= (s32) M2C_FIELD(arg0, s32 *, 0)) || (arg1 > (s32) M2C_FIELD(arg0, s32 *, 8))) {
        return 0;
    }
    if ((arg2 < (s32) M2C_FIELD(arg0, s32 *, 4)) || (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 0xC))) {
        return 0;
    }
    return 1;
}
