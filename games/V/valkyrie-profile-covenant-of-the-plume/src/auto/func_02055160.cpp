/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Sink {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(s64 k, int *c);
};
struct Inner {
    u8 p[5];
    u8 idx;
};
struct Outer {
    u8 p[0x14];
    Inner *inner;
};
struct Args {
    s64 k;
    Sink *sink;
};
struct Ent {
    u8 n;
    u8 m;
};
static inline u16 RadToIdx(int angle) {
    return (u16) (((0x28BE60DB9391LL * angle + 0x80000000LL) >> 32) >> 12);
}
extern "C" {
extern Ent data_0209fcec[];
extern Outer *data_020b8b9c;
void func_02055160(Args *self, const int *a) {
    int r[4];
    for (int i = data_0209fcec[data_020b8b9c->inner->idx].n - 1; i >= 0; i--) {
        r[i] = RadToIdx(a[i]);
    }
    self->sink->v6(self->k, r);
}
}
