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
extern G data_02152a30;
s32 func_0209e39c(s32);
void func_020a11d8(s32, s32);
void func_020b9bc8(P *, s32);
void func_0209e51c(s32 a) {
    if (func_0209e39c(a) == 0x10E) {
        func_020a11d8(0x60, 1);
    }
    P p = data_02152a30.p;
    p.a = func_0209e39c(a);
    func_020b9bc8(&p, 1);
}
}
