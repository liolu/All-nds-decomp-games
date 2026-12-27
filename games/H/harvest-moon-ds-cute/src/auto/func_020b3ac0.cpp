/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern "C" u8 data_02177024[];
struct V {
    s32 a, b;
};
struct O {
    void *vt;
    V v;
};
extern "C" {
V func_020b0998(s32);
O *func_020b3ac0(O *s, s32 n) {
    s->vt      = data_02177024;
    const V &r = func_020b0998(n);
    s32 x = r.a, y = r.b;
    s->v.a = x;
    s->v.b = y;
    return s;
}
}
