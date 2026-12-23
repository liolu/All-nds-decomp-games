/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204f94c(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x94)) && (arg1 <= (s32) M2C_FIELD(arg0, s32 *, 0x9C)) &&
        (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 0x98)) && (arg2 <= (s32) M2C_FIELD(arg0, s32 *, 0xA0))) {
        return 1;
    }
    return 0;
}
