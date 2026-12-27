/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
void func_0204d72c(s32, u16, s32);
void func_020c4134(s32, s32);
s32 func_02009c70(u8 *, s32);
s32 func_020251fc(u8 *, s32);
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
        p   = data_0217c7e8;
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
extern s32 func_020c4394(s32);
void func_02009b80(u8 *self, s32 a1) {
    func_0204d72c(0, *(u16 *) (self + 0x23B8), a1);
    if (*(u8 *) (self + 0x2F08) != 0 && *(s32 *) (self + 0x2F0C) == *(u16 *) (self + 0x23B8) &&
        *(s32 *) (self + 0x2F10) == a1) {
        func_020c4134(1, func_020c4394(*(s32 *) (self + 0x2F14)));
    }
    s32 h = func_020251fc(self + 0x23BC, func_02009c70(self, a1));
    s32 t = *(s32 *) (self + 8);
    Msg m(h, 0, 0);
    func_02002228(t, &m);
    *(u8 *) (self + 0x23B4) = 1;
}
}
