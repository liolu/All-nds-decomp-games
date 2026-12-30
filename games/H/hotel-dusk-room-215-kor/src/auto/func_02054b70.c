#include "m2c.h"
struct Ret3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

struct Ret3 func_02054b70(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x66) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x16;
    }
    if (arg2 == 1) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 1;
        ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 0x210) + M2C_FIELD(arg1, s32 *, 0x20c);
    }
    if (arg2 == 2) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 2;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x214);
    }
    if (arg2 == 3) {
        ret.w0 = 6;
        ret.w1 = M2C_FIELD(arg1, void **, 0x21c);
    }
    if (arg2 == 0xB) {
        ret.w0 = 0xA;
        ret.w2 = (s32) arg1 + 0x240;
    }
    if (arg2 == 0xC) {
        ret.w0 = 0xA;
        ret.w2 = (s32) arg1 + 0x6e2;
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
        ret.w1 = arg1 + 0xb84;
    }
    if (arg2 == 0x12) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x28;
    }
    if (arg2 == 0x15) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x1fc);
    }
    if (arg2 == 6) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x220);
    }
    if (arg2 == 0x26) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x3E;
    }
    if (arg2 == 0x28) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x22e;
    }
    if (arg2 == 0x6D) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x224;
    }
    if (arg2 == 0x6E) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x18;
    }
    if (arg2 == 0x5D) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 0x5D;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x200);
    }
    if (arg2 == 0x79) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x1f8);
    }
    if (arg2 == 0x46) {
        ret.w0 = 0xA;
        ret.w1 = (void *) 0x46;
        ret.w2 = (s32) M2C_FIELD(arg1, void **, 0x238);
    }
    if (arg2 == 0x7A) {
        ret.w0 = 7;
        ret.w1 = M2C_FIELD(arg1, void **, 0x23c);
    }
    if (arg2 == 0x7E) {
        ret.w0 = 7;
        ret.w1 = arg1 + 0x230;
    }
    return ret;
}
