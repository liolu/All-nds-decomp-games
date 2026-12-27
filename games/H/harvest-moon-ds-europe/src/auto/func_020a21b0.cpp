/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* Matches. */
#include "m2c.h"
class Bits {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual u32 *v5();
};
struct B12 {
    u8 x[12];
};
struct T {
    u8 vals[0x30];
    u32 counts[0x33];
    u8 bits[8];
    B12 arr[1];
};
extern "C" {
extern s8 *data_021c0e20;
extern u8 data_02152c60;
extern u32 data_02152c64;
extern s32 data_02188bec;
}
struct Ref {
    s32 *vt;
    Bits *obj;
    u32 idx;
};
extern "C" {
s32 func_020a1a6c(s32);
s32 func_020a1c9c(s32);
s32 func_020a1f14(s32);
s32 func_020a1f80(s32);
u8 *func_020a237c(u8 *, u8 *);
u8 *func_020a2390(u8 *, u8 *);
u32 *func_0200e798(u32 *, u32 *);
void func_0209d448(Ref *, void *, u32);
}
static inline void setbit(u32 *b, u32 n, bool val) {
    u32 i   = n >> 5;
    u32 one = 1;
    u32 s   = n & 0x1F;
    if (val) {
        b[i] |= one << s;
    } else {
        b[i] &= ~(one << s);
    }
}
struct Flag : Ref {
    bool v;
    Flag(void *p, u32 k) {
        func_0209d448(this, p, k);
        vt = &data_02188bec;
        v  = 1;
    }
    void apply() {
        setbit(obj->v5(), idx, v);
    }
};
extern "C" {
void func_020a21b0(s32 a, u8 v, s32 c) {
    s32 i, j, k;
    T *t = (T *) (data_021c0e20 + 0x88 + 0x7400);
    i    = func_020a1a6c(a);
    j    = func_020a1c9c(a);
    k    = func_020a1f14(a);
    if (i != -1) {
        u8 tmp     = v;
        t->vals[i] = *func_020a2390(func_020a237c(&tmp, &data_02152c60), &t->vals[i]);
    }
    if (j != -1) {
        u32 n        = t->counts[j] + 1;
        t->counts[j] = *func_0200e798(&n, &data_02152c64);
    }
    if (k != -1) {
        Flag r(t->bits, k);
        r.apply();
    }
    if (c != -1) {
        s32 m = func_020a1f80(a);
        if (m != -1) {
            Flag r(&t->arr[c], m);
            r.apply();
        }
    }
}
}
