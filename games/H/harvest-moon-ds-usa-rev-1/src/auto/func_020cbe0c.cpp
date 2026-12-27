/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" u8 data_02195e7c[];
struct V {
    s32 a, b;
};
struct O {
    void *vt;
    V v;
};
extern "C" {
V func_020c8d08(s32);
O *func_020cbe0c(O *s, s32 n) {
    s->vt      = data_02195e7c;
    const V &r = func_020c8d08(n);
    s32 x = r.a, y = r.b;
    s->v.a = x;
    s->v.b = y;
    return s;
}
}
