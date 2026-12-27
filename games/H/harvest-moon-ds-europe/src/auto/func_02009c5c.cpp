/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_02174b3c[];
void func_0204f33c(s32, u16, s32);
void func_020ba568(s32, s32);
s32 func_02009d4c(u8 *, s32);
s32 func_020267f8(u8 *, s32);
void func_020022e8(s32, void *);
}
struct S {
    s32 v;
    u8 a, b, c, d;
    S &operator=(const S &o) {
        v = o.v;
        a = o.a;
        b = o.b;
        c = o.c;
        d = o.d;
        return *this;
    }
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q, u8 a, u8 b) {
        p   = data_02174b3c;
        n   = 8;
        S x = {0, 0, 0, 0, 0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = 0;
        s   = x;
    }
};
extern "C" {
extern s32 func_020ba7c8(s32);
void func_02009c5c(u8 *self, s32 a1) {
    func_0204f33c(0, *(u16 *) (self + 0x23B8), a1);
    if (*(u8 *) (self + 0x2F08) != 0 && *(s32 *) (self + 0x2F0C) == *(u16 *) (self + 0x23B8) &&
        *(s32 *) (self + 0x2F10) == a1) {
        func_020ba568(1, func_020ba7c8(*(s32 *) (self + 0x2F14)));
    }
    s32 h = func_020267f8(self + 0x23BC, func_02009d4c(self, a1));
    s32 t = *(s32 *) (self + 8);
    Msg m(h, 0, 0);
    func_020022e8(t, &m);
    *(u8 *) (self + 0x23B4) = 1;
}
}
