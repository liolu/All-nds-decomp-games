/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013a4(void *arg0, u32 arg1) {
    if ((arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x14)) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x18))) {
        return 1;
    }
    return 0;
}
