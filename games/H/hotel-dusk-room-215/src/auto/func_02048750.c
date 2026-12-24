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

struct Ret3 func_02048750(void *arg1, s32 arg2) {
    struct Ret3 ret;

    ret.w0 = 0;
    if (arg2 == 0x4C) {
        ret.w0   = 7;
        ret.w1.w = M2C_FIELD(arg1, void **, 0x210);
    } else if (arg2 == 0x68) {
        ret.w0   = 1;
        ret.w1.h = 1;
    } else if (arg2 == 0x40) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, s32 *, 0x4A0);
    } else if (arg2 == 0x63) {
        ret.w0   = 1;
        ret.w1.h = *M2C_FIELD(arg1, s16 **, 0x2AC);
    } else if (arg2 == 0x57) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x222);
    } else if (arg2 == 0x6A) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x29C;
    } else if (arg2 == 0x6D) {
        ret.w0   = 7;
        ret.w1.w = M2C_FIELD(arg1, void **, 0x4A4);
    } else if (arg2 == 0x70) {
        ret.w0   = 1;
        ret.w1.h = 1;
    } else if (arg2 == 0x74) {
        ret.w0   = 6;
        ret.w1.w = M2C_FIELD(arg1, void **, 0x2A4);
    } else if (arg2 == 0x75) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x2A8;
    } else if (arg2 == 0x77) {
        ret.w0   = 1;
        ret.w1.h = 1;
    } else if (arg2 == 0x7C) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x2A2;
    }
    return ret;
}
