#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_020431d8(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x74) {
        ret.w0 = 6;
        ret.w1 = M2C_FIELD(arg1, void **, 0x30C);
    }
    if (arg2 == 0x75) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x312;
    }
    return ret;
}
