/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203c690(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == arg1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == arg1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == arg1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == arg1) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == arg1) {
        return 1;
    }
    return 0;
}
