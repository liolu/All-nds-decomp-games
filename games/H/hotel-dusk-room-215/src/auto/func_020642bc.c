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

extern u16 data_0211018c;

struct Ret3 func_020642bc(void *arg1, s32 arg2) {
    struct Ret3 ret;
    s32 temp_lr;

    ret.w0 = 0;
    if (arg2 == 0x5A) {
        ret.w0   = 1;
        ret.w1.h = 0;
    }
    if (arg2 == 0x57) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x160);
    }
    if (arg2 == 0x58) {
        ret.w0   = 1;
        ret.w1.h = data_0211018c;
    }
    if (arg2 == 0x40) {
        ret.w0   = 0xA;
        ret.w1.w = 0x40;
        ret.w2   = (s32) M2C_FIELD(arg1, s32 *, 0x130);
    }
    if (arg2 == 0x4C) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x150;
    }
    if (arg2 == 0x4A) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x16A);
    }
    if (arg2 == 0x2F) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x162);
    }
    if (arg2 == 0x30) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x164);
    }
    if (arg2 == 0x47) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x16E);
    }
    if (arg2 == 0x48) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x16E);
    }
    if (arg2 == 0x43) {
        ret.w0   = 0xA;
        ret.w1.w = 0x43;
        ret.w2   = (s32) M2C_FIELD(arg1, s32 *, 0x124);
    }
    if (arg2 == 0x46) {
        ret.w0   = 0xA;
        ret.w1.w = 0x46;
        ret.w2   = (s32) M2C_FIELD(arg1, s32 *, 0x134);
    }
    if (arg2 == 0x40) {
        ret.w0   = 0xA;
        ret.w1.w = 0x40;
        ret.w2   = (s32) M2C_FIELD(arg1, s32 *, 0x130);
    }
    if (arg2 == 0x4B) {
        temp_lr = M2C_FIELD(arg1, s32 *, 0x12C);
        if (temp_lr != 0) {
            ret.w0   = 0xA;
            ret.w1.w = 0x4B;
            ret.w2   = (s32) temp_lr;
        }
    }
    if (arg2 == 0x68) {
        ret.w0   = 1;
        ret.w1.h = 1;
    }
    if (arg2 == 0x1F) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x17C;
    }
    if (arg2 == 0x7A) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x176;
    }
    if (arg2 == 0x78) {
        ret.w0   = 7;
        ret.w1.w = M2C_FIELD(arg1, s32 *, 0x1F0);
    }
    if (arg2 == 0x5D) {
        ret.w0   = 0xA;
        ret.w1.w = 0x5D;
        ret.w2   = (s32) M2C_FIELD(arg1, s32 *, 0x2B4);
    }
    return ret;
}
