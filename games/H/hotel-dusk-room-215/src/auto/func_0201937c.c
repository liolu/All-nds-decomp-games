#include "m2c.h"
struct Ret3 {
    s32 w0;
    s16 w1;
    s32 w2;
};

struct Ret3 func_0201937c(s32 arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x69) {
        ret.w0 = 1;
        ret.w1 = 1;
    }
    return ret;
}
