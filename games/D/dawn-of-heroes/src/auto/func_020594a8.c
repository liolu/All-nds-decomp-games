/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020594a8(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0x3E) == 3) && ((u32) M2C_FIELD(arg0, u16 *, 0x3C) > 2U)) {
        return 1;
    }
    return 0;
}
