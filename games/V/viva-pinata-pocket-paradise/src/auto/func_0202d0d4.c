/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202d0d4(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x48)) && (arg1 <= (s32) M2C_FIELD(arg0, s32 *, 0x50)) &&
        (arg2 >= (s32) M2C_FIELD(arg0, s32 *, 0x4C)) && (arg2 <= (s32) M2C_FIELD(arg0, s32 *, 0x54))) {
        return 1;
    }
    return 0;
}
