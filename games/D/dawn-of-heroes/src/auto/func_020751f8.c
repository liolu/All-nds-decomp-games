/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020751f8(void *arg0) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, s32 *, 0x10) == 0) && (M2C_FIELD(arg0, s32 *, 8) == 0) &&
        (M2C_FIELD(arg0, s32 *, 0xC) == 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0) && (M2C_FIELD(arg0, s32 *, 0x14) == 0)) {
        return 1;
    }
    return 0;
}
