#include "m2c.h"
typedef struct {
    u8 pad[0xf];
    u8 v;
} G;
extern G *data_021cba20;
void func_020abf64(s32, s32);
s32 func_020e3c34(void *, s32, s32);
s32 func_020baf3c(void);
s32 func_020baf50(void);
void func_020baf64(s32);
void func_020e6840(s32);
s32 func_020e3934(s32 *self) {
    s32 v;
    s32 sub;
    s32 rank;
    s16 a, b;
    s16 i;
    s8 n;
    **(u16 **) ((u8 *) self + 0x150) = 0x2EE;
    func_020abf64(0xBF, 1);
    v    = func_020e3c34(self, 5, 1);
    sub  = 0;
    rank = 0;
    if (v <= 0x14B) {
        sub = 0xA;
    } else if (v <= 0x297) {
        sub  = 0x14;
        rank = 1;
    } else if (v <= 0x3E3) {
        sub  = 0x1E;
        rank = 2;
    } else if (v <= 0x52F) {
        sub  = 0x28;
        rank = 3;
    } else if (v <= 0x67B) {
        sub  = 0x32;
        rank = 4;
    } else if (v <= 0x7C7) {
        sub  = 0x3C;
        rank = 5;
    } else if (v <= 0x913) {
        sub  = 0x46;
        rank = 6;
    } else if (v <= 0xA5F) {
        sub  = 0x50;
        rank = 7;
    } else if (v <= 0xBAB) {
        sub  = 0x5A;
        rank = 8;
    } else if (v <= 0xCF3) {
        sub  = 0x64;
        rank = 9;
    }
    a = func_020baf3c();
    b = a * sub / 100 + func_020baf50();
    if (b > a) {
        b = a;
    }
    func_020baf64(b);
    b = data_021cba20->v - sub;
    if (b > 0x64) {
        b = 0x64;
    }
    if (b < 0) {
        b = 0;
    }
    data_021cba20->v = b;
    for (n = 0xC, i = 0x3C; n > 0; i++, n--) {
        func_020e6840(self[i]);
    }
    return rank;
}
