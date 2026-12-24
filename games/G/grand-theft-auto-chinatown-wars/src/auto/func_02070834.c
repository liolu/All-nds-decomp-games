/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02070834(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xC9) != 0) && (*M2C_FIELD(arg0, s32 **, 0x8C) == 0)) {
        return 1;
    }
    return 0;
}
