/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_02169ba0[];
void func_0203dfe0(s32, u16, s32);
void func_020acd5c(s32, s32);
s32 func_02009e44(u8 *, s32);
s32 func_0201f55c(u8 *, s32);
void func_02002518(s32, void *);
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
        p   = data_02169ba0;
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
extern s32 func_020acfbc(s32);
void func_02009d54(u8 *self, s32 a1) {
    func_0203dfe0(0, *(u16 *) (self + 0x23B8), a1);
    if (*(u8 *) (self + 0x2F08) != 0 && *(s32 *) (self + 0x2F0C) == *(u16 *) (self + 0x23B8) &&
        *(s32 *) (self + 0x2F10) == a1) {
        func_020acd5c(1, func_020acfbc(*(s32 *) (self + 0x2F14)));
    }
    s32 h = func_0201f55c(self + 0x23BC, func_02009e44(self, a1));
    s32 t = *(s32 *) (self + 8);
    Msg m(h, 0, 0);
    func_02002518(t, &m);
    *(u8 *) (self + 0x23B4) = 1;
}
}
