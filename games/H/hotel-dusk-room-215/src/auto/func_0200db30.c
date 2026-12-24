#include "m2c.h"
struct Ret3 {
    s32 w0;
    s16 w1;
    s32 w2;
};

struct Ret3 func_0200db30(void *arg1, s32 arg2) {
    struct Ret3 ret;
    s16 var_r1;

    ret.w0 = 0;
    if (arg2 == 0x68) {
        ret.w0 = 1;
        ret.w1 = 1;
    }
    if (arg2 == 0x6C) {
        var_r1 = 1;
        ret.w0 = 1;
        if (M2C_FIELD(arg1, u8 *, 0x10) != 0) {
            var_r1 = 0;
        }
        ret.w1 = var_r1;
    }
    return ret;
}
