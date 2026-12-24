#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_0200ef04(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0) {
        ret.w0 = 0xA;
        ret.w1 = NULL;
        ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    }
    if (arg2 == 0x22) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x1A;
    }
    if (arg2 == 0x74) {
        ret.w0 = 6;
        ret.w1 = M2C_FIELD(arg1, void **, 0xB0);
    }
    if (arg2 == 0x21) {
        ret.w0                       = 7;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        ret.w1                       = arg1 + 0x18;
    }
    return ret;
}
