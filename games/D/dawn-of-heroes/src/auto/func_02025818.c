/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

s32 func_02025818(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    if ((arg3 != 0) && (M2C_FIELD(arg0, s32 *, 0x2434) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x2434) = 1;
        M2C_FIELD(arg0, s16 *, 0x243C) = arg1;
        M2C_FIELD(arg0, s16 *, 0x243E) = arg2;
        return 0;
    }
    if ((arg3 == 0) && (M2C_FIELD(arg0, s32 *, 0x2430) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x2430) = 1;
        M2C_FIELD(arg0, s16 *, 0x2438) = arg1;
        M2C_FIELD(arg0, s16 *, 0x243A) = arg2;
        return 0;
    }
    return 1;
}
