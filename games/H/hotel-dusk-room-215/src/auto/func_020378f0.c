#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_020378f0(s32 arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x64) {
        ret.w0 = 0xA;
        ret.w1 = 0x64;
        ret.w2 = (s32) arg1 + 0xC;
    } else if (arg2 == 0x67) {
        ret.w0 = 7;
        ret.w1 = arg1 + 8;
    }
    return ret;
}
