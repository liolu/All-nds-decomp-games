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

struct Ret3 func_02041df8(void *arg1, s32 arg2) {
    struct Ret3 ret;
    s32 var_r0;

    ret.w0 = 0;
    if (arg2 == 0) {
        ret.w0   = 0xA;
        ret.w1.w = NULL;
        ret.w2   = (s32) arg1 + 0xD8;
    }
    if (arg2 == 0x25) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x10);
    }
    if (arg2 == 0x1D) {
        ret.w0   = 0xA;
        ret.w1.w = NULL;
        ret.w2   = (s32) arg1 + 0xFC;
    }
    if (arg2 == 0xA) {
        ret.w0 = 0xA;
        if (M2C_FIELD(arg1, s16 *, 0x64) == 2) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        ret.w2 = (s32) M2C_FIELD((arg1 + ((s32) (var_r0 << 0x10) >> 0xE)), u16 **, 0x120);
    }
    if (arg2 == 0xD) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, u16 **, 0x128);
    }
    if (arg2 == 0xF) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, u16 **, 0xC);
    }
    if (arg2 == 1) {
        ret.w0   = 0xA;
        ret.w1.w = (void *) 1;
        ret.w2   = (s32) M2C_FIELD(arg1, u16 **, 0x13C);
    }
    if (arg2 == 0x17) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x68;
    }
    if (arg2 == 0x18) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x64);
    }
    if (arg2 == 0x1F) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x6A;
    }
    if (arg2 == 0x6B) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x6C;
    }
    if (arg2 == 0x20) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x16);
    }
    if (arg2 == 0x24) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x15C);
    }
    if (arg2 == 0x21) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x70;
    }
    if (arg2 == 0x22) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x30;
    }
    if (arg2 == 0x4C) {
        ret.w0   = 7;
        ret.w1.w = arg1 + 0x76;
    }
    if (arg2 == 0x4D) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x6E);
    }
    if (arg2 == 0x23) {
        ret.w0   = 1;
        ret.w1.h = (s16) M2C_FIELD(arg1, u8 *, 0x72);
    }
    if (arg2 == 0x15) {
        ret.w0 = 0xA;
        ret.w2 = (s32) M2C_FIELD(arg1, u16 **, 0x12C);
    }
    if (arg2 == 0x6D) {
        ret.w0 = 7;
        ret.w2 = (s32) M2C_FIELD(arg1, u16 **, 0x164);
    }
    if (arg2 == 0x6F) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0xCA);
    }
    if (arg2 == 0x71) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0xCC);
    }
    if (arg2 == 0x72) {
        ret.w0   = 5;
        ret.w1.w = arg1 + 0x182;
    }
    if (arg2 == 0x5D) {
        ret.w0   = 0xA;
        ret.w1.w = (void *) 0x5D;
        ret.w2   = (s32) M2C_FIELD(arg1, u16 **, 0x17C);
    }
    if (arg2 == 0x74) {
        ret.w0   = 6;
        ret.w1.w = M2C_FIELD(arg1, void **, 0x84);
    }
    if ((arg2 == 0x76) && (M2C_FIELD(arg1, s16 *, 0x90) == 0)) {
        ret.w0   = 1;
        ret.w1.h = *M2C_FIELD(arg1, u16 **, 0x13C);
    }
    if (arg2 == 0x7B) {
        ret.w0   = 1;
        ret.w1.h = M2C_FIELD(arg1, s16 *, 0x90);
    }
    return ret;
}
