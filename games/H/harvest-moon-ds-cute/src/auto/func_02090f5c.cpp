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
extern G data_02145b84;
s32 func_02090ddc(s32);
void func_02093c14(s32, s32);
void func_020ac194(P *, s32);
void func_02090f5c(s32 a) {
    if (func_02090ddc(a) == 0x10E) {
        func_02093c14(0x69, 1);
    }
    P p = data_02145b84.p;
    p.a = func_02090ddc(a);
    func_020ac194(&p, 1);
}
}
