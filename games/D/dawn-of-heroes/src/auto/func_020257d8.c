/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

s32 func_020257d8(void *arg0, s16 arg1, s32 arg2) {
    if ((arg2 != 0) && (M2C_FIELD(arg0, s32 *, 0x2428) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x2428) = 1;
        M2C_FIELD(arg0, s16 *, 0x242E) = arg1;
        return 0;
    }
    if ((arg2 == 0) && (M2C_FIELD(arg0, s32 *, 0x2424) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x2424) = 1;
        M2C_FIELD(arg0, s16 *, 0x242C) = arg1;
        return 0;
    }
    return 1;
}
