#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_0206b0d8(s32 arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x72) {
        ret.w0 = 5;
        ret.w1 = arg1 + 0x30;
    }
    return ret;
}
