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

s32 func_02098a88();
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02107b98;

struct Ret3 func_ov021_02200b40(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x41) {
        ret.w0   = 0xA;
        ret.w1.w = 0x41;
        ret.w2   = (s32) &data_02102d5c;
    }
    if (arg2 == 0x40) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, M2C_UNK **, 0x2B8);
    }
    if (arg2 == 0x57) {
        ret.w0   = 1;
        ret.w1.h = (s16) func_02098a88(&data_02107b98);
    }
    return ret;
}
