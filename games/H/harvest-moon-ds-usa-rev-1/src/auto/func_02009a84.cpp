/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217f588[];
void func_0204e270(s32, u16, s32);
void func_020c5444(s32, s32);
s32 func_02009b74(u8 *, s32);
s32 func_02025b2c(u8 *, s32);
void func_02002228(s32, void *);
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
        p   = data_0217f588;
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
extern s32 func_020c56a4(s32);
void func_02009a84(u8 *self, s32 a1) {
    func_0204e270(0, *(u16 *) (self + 0x23B8), a1);
    if (*(u8 *) (self + 0x2F08) != 0 && *(s32 *) (self + 0x2F0C) == *(u16 *) (self + 0x23B8) &&
        *(s32 *) (self + 0x2F10) == a1) {
        func_020c5444(1, func_020c56a4(*(s32 *) (self + 0x2F14)));
    }
    s32 h = func_02025b2c(self + 0x23BC, func_02009b74(self, a1));
    s32 t = *(s32 *) (self + 8);
    Msg m(h, 0, 0);
    func_02002228(t, &m);
    *(u8 *) (self + 0x23B4) = 1;
}
}
