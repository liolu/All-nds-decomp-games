#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_0206c900(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 7) {
        ret.w0 = 0xA;
        ret.w1 = 7;
        ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 0x2AC);
    }
    return ret;
}
