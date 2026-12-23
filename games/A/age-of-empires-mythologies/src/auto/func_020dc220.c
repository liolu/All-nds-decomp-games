/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020dc220(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 4) >= 0xFU) {
        return 1;
    }
    return 0;
}
