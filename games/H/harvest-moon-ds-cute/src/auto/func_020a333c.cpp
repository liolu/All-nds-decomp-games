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
extern s8 data_02176d10[];
extern G *data_021cf9ac;
void func_0208bd34(u32, s32);
void func_0208bd6c(u32, s32);
s32 func_02134bfc(s32);
void func_020ae85c(s32);
s32 func_020a333c(s32 n) {
    Clock c;
    c.vt  = data_02176d10;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    if (n >= 0) {
        func_0208bd34(a, n);
    } else {
        func_0208bd6c(a, func_02134bfc(n));
    }
    G *g  = data_021cf9ac;
    s32 v = g->money + n;
    if (v < 0) {
        v = 0;
    }
    g->money = v;
    if (g->money >= 0x3B9ACA00) {
        g->money = 0x3B9ACA00;
        func_020ae85c(0x795);
    }
    return g->money;
}
}
