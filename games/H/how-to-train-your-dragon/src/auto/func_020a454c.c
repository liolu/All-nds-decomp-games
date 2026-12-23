/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a454c(s32 *arg0, void *arg1, s32 arg2) {
    if ((arg2 < 0) || ((u32) arg2 >= (u32) M2C_FIELD(arg1, u32 *, 0x20))) {
        *arg0 = 0;
        return;
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x1C) + (0xC * arg2);
}
