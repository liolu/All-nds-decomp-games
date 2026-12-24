#include "m2c.h"
struct Ret3 {
    s32 w0;
    s16 w1;
    s32 w2;
};

struct Ret3 func_0206c2d4(s32 arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x7F) {
        ret.w0 = 1;
        ret.w1 = 1;
    }
    return ret;
}
