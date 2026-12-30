#include "m2c.h"
struct Ret3 {
    s32 w0;
    s16 w1;
    s32 w2;
};

s32 func_020989ec();
extern M2C_UNK data_02104afc;

struct Ret3 func_ov020_021fe170(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x40) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 0x1990);
    }
    if (arg2 == 0x57) {
        ret.w0 = 1;
        ret.w1 = (s16) func_020989ec(&data_02104afc);
    }
    return ret;
}
