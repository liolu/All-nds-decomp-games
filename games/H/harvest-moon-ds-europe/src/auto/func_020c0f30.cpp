/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" u8 data_0218ad44[];
struct V {
    s32 a, b;
};
struct O {
    void *vt;
    V v;
};
extern "C" {
V func_020bde2c(s32);
O *func_020c0f30(O *s, s32 n) {
    s->vt      = data_0218ad44;
    const V &r = func_020bde2c(n);
    s32 x = r.a, y = r.b;
    s->v.a = x;
    s->v.b = y;
    return s;
}
}
