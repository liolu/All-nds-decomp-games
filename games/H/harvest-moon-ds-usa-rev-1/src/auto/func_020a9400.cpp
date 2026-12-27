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
extern G data_0215d508;
s32 func_020a9280(s32);
void func_020ac0bc(s32, s32);
void func_020c4aa4(P *, s32);
void func_020a9400(s32 a) {
    if (func_020a9280(a) == 0x10E) {
        func_020ac0bc(0x60, 1);
    }
    P p = data_0215d508.p;
    p.a = func_020a9280(a);
    func_020c4aa4(&p, 1);
}
}
