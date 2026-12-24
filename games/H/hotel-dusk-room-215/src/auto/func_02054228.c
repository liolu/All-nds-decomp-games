#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_02054228(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x66) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x16;
    }
    if (arg2 == 1) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 1;
        ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 0x20C) + M2C_FIELD(arg1, s32 *, 0x208);
    }
    if (arg2 == 2) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 2;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x210);
    }
    if (arg2 == 3) {
        ret.w0 = 6;
        ret.w1 = M2C_FIELD(arg1, void **, 0x218);
    }
    if (arg2 == 0xB) {
        ret.w0 = 0xA;
        ret.w2 = (s32) arg1 + 0x23C;
    }
    if (arg2 == 0xC) {
        ret.w0 = 0xA;
        ret.w2 = (s32) arg1 + 0x6DE;
    }
    if (arg2 == 0xD) {
        ret.w0 = 0xA;
        ret.w2 = (s32) arg1 + 0x150;
    }
    if (arg2 == 0xF) {
        ret.w0 = 0xA;
        ret.w2 = (s32) arg1 + 0x38;
    }
    if (arg2 == 0x11) {
        ret.w0 = 5;
        ret.w1 = arg1 + 0xB80;
    }
    if (arg2 == 0x12) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x28;
    }
    if (arg2 == 0x15) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x1F8);
    }
    if (arg2 == 6) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x21C);
    }
    if (arg2 == 0x26) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x3E;
    }
    if (arg2 == 0x28) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x22A;
    }
    if (arg2 == 0x6D) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x220;
    }
    if (arg2 == 0x6E) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x18;
    }
    if (arg2 == 0x5D) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 0x5D;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x1FC);
    }
    if (arg2 == 0x79) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x1F4);
    }
    if (arg2 == 0x46) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 0x46;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x234);
    }
    if (arg2 == 0x7A) {
        ret.w0 = 7;
        ret.w1 = M2C_FIELD(arg1, void **, 0x238);
    }
    if (arg2 == 0x7E) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x22C;
    }
    return ret;
}
