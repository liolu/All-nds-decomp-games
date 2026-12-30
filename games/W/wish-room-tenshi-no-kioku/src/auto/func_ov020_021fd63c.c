#include "m2c.h"
struct Ret3 {
    s32 w0;
    s16 w1;
    s32 w2;
};

s32 func_020970e0();
extern M2C_UNK data_02104738;

struct Ret3 func_ov020_021fd63c(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x40) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 0x1990);
    }
    if (arg2 == 0x57) {
        ret.w0 = 1;
        ret.w1 = (s16) func_020970e0(&data_02104738);
    }
    return ret;
}
