#include "m2c.h"
struct W2 {
    s32 w[2];
};
struct W6 {
    s32 w[6];
};
struct B {
    s32 a, b, c, d, e, f;
    B &operator=(const B &o) {
        *(W6 *) this = *(const W6 *) &o;
        return *this;
    }
};
struct L {
    s32 a;
    B b;
    s32 e;
};
struct Msg {
    s8 *vt;
    s32 n;
    L m;
};
extern "C" {
extern const L data_02157fbc;
extern s8 data_0217f588[];
s32 func_02025b2c(s8 *, s32);
void func_02002228(s32, void *);
void func_02051bb8(s8 *self, s32 i) {
    s32 x = func_02025b2c(self + 0x1E78, i + 1);
    s32 y = func_02025b2c(self + 0x1E78, i + 2);
    s32 z = func_02025b2c(self + 0x1E78, i + 3);
    s32 t = *(s32 *) (self + 8);
    Msg msg;
    msg.vt  = data_0217f588;
    msg.n   = 9;
    L l     = data_02157fbc;
    l.b.b   = y;
    l.b.a   = x;
    l.b.c   = z;
    l.e     = 0;
    msg.m.a = l.a;
    msg.m.b = l.b;
    msg.m.e = 0;
    func_02002228(t, &msg);
}
}
