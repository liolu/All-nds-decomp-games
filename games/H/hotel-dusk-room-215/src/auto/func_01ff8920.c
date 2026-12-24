#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_01ff8920(void *arg1, void *arg2) {
    struct Ret3 ret;

    ret.w0 = (s32) M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg2, s32 *, 0);
    ret.w1 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg2, s32 *, 4);
    ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg2, s32 *, 8);
    return ret;
}
