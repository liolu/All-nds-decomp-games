/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217f588[];

s32 func_02002228(s32, void *);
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
s32 func_0212a4b0(s32 t, s32 h) {
    Msg m(h, 0, 0);
    return func_02002228(t, &m) != -1;
}
}
