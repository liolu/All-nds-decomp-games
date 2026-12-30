#include "m2c.h"
struct Ret3 {
    s32 w0;
    union {
        s32 w;
        s16 h;
        u16 u;
    } w1;
    s32 w2;
};

s32 func_020970e0();
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02104738;

struct Ret3 func_ov024_021fd5e4(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x41) {
        ret.w0   = 0xA;
        ret.w1.w = 0x41;
        ret.w2   = (s32) &data_020ffd7c;
    }
    if (arg2 == 0x40) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, M2C_UNK **, 0x2B0);
    }
    if (arg2 == 0x57) {
        ret.w0   = 1;
        ret.w1.h = (s16) func_020970e0(&data_02104738);
    }
    return ret;
}
