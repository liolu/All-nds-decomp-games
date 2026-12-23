/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02037a90(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x308) < 0x10U) {
        return 1;
    }
    return 0;
}
