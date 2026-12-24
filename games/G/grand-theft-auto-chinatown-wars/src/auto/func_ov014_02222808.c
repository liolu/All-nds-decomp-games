/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov014_02221a90();
s32 func_ov014_02222808(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x60)) {
        return 0;
    }
    if ((s32) M2C_FIELD((void *) func_ov014_02221a90((s32) arg0, arg1), s32 *, 4) <= 0) {
        M2C_FIELD((void *) func_ov014_02221a90((s32) arg0, arg1), s32 *, 4) = arg2;
        return 1;
    }
    if ((arg2 < (s32) M2C_FIELD((void *) func_ov014_02221a90((s32) arg0, arg1), s32 *, 4)) && (arg2 > 0)) {
        M2C_FIELD((void *) func_ov014_02221a90((s32) arg0, arg1), s32 *, 4) = arg2;
        return 1;
    }
    return 0;
}
