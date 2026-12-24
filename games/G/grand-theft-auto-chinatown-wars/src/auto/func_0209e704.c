/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209e704(s32 arg0, void *arg1, void *arg2) {
    if ((M2C_FIELD(arg1, s32 *, 0) == M2C_FIELD(arg2, s32 *, 0)) && (M2C_FIELD(arg1, s32 *, 4) == M2C_FIELD(arg2, s32 *, 4)) &&
        (M2C_FIELD(arg1, s32 *, 8) == M2C_FIELD(arg2, s32 *, 8))) {
        return 1;
    }
    return 0;
}
