#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
};
struct G {
    u8 pad[0x10];
    u32 money;
};
extern "C" {
extern s8 data_0218aa30[];
extern G *data_021c0e20;
void func_020992e0(u32, s32);
void func_02099318(u32, s32);
s32 func_021408e4(s32);
void func_020bbf14(s32);
s32 func_020b00ec(s32 n) {
    Clock c;
    c.vt  = data_0218aa30;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    if (n >= 0) {
        func_020992e0(a, n);
    } else {
        func_02099318(a, func_021408e4(n));
    }
    G *g  = data_021c0e20;
    s32 v = g->money + n;
    if (v < 0) {
        v = 0;
    }
    g->money = v;
    if (g->money >= 0x3B9ACA00) {
        g->money = 0x3B9ACA00;
        func_020bbf14(0x792);
    }
    return g->money;
}
}
