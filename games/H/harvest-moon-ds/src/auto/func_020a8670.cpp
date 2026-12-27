#include "m2c.h"
struct P {
    u16 a, b;
    P() {}
    P(const volatile P &o) {
        u16 y                = o.b;
        u16 x                = o.a;
        *(volatile u16 *) &b = y;
        *(volatile u16 *) &a = x;
    }
};
struct G {
    u8 pad[0xf4];
    P p;
};
extern "C" {
extern G data_0215a758;
s32 func_020a84f0(s32);
void func_020ab32c(s32, s32);
void func_020c3794(P *, s32);
void func_020a8670(s32 a) {
    if (func_020a84f0(a) == 0x10E) {
        func_020ab32c(0x60, 1);
    }
    P p = data_0215a758.p;
    p.a = func_020a84f0(a);
    func_020c3794(&p, 1);
}
}
