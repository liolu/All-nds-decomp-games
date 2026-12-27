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
extern s8 data_02195b68[];
extern G *data_021cba20;
void func_020a41c4(u32, s32);
void func_020a41fc(u32, s32);
s32 func_0214b144(s32);
void func_020c6df0(s32);
s32 func_020bafc8(s32 n) {
    Clock c;
    c.vt  = data_02195b68;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    if (n >= 0) {
        func_020a41c4(a, n);
    } else {
        func_020a41fc(a, func_0214b144(n));
    }
    G *g  = data_021cba20;
    s32 v = g->money + n;
    if (v < 0) {
        v = 0;
    }
    g->money = v;
    if (g->money >= 0x3B9ACA00) {
        g->money = 0x3B9ACA00;
        func_020c6df0(0x792);
    }
    return g->money;
}
}
