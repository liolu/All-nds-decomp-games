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
extern s8 *data_021c8c5c;
extern u8 data_0215a988;
extern u32 data_0215a98c;
extern s32 data_0219106c;
}
struct Ref {
    s32 *vt;
    Bits *obj;
    u32 idx;
};
extern "C" {
s32 func_020abbc0(s32);
s32 func_020abdf0(s32);
s32 func_020ac068(s32);
s32 func_020ac0d4(s32);
u8 *func_020ac4d0(u8 *, u8 *);
u8 *func_020ac4e4(u8 *, u8 *);
u32 *func_0200e6a0(u32 *, u32 *);
void func_020a759c(Ref *, void *, u32);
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
        func_020a759c(this, p, k);
        vt = &data_0219106c;
        v  = 1;
    }
    void apply() {
        setbit(obj->v5(), idx, v);
    }
};
extern "C" {
void func_020ac304(s32 a, u8 v, s32 c) {
    s32 i, j, k;
    T *t = (T *) (data_021c8c5c + 0x84 + 0x7400);
    i    = func_020abbc0(a);
    j    = func_020abdf0(a);
    k    = func_020ac068(a);
    if (i != -1) {
        u8 tmp     = v;
        t->vals[i] = *func_020ac4e4(func_020ac4d0(&tmp, &data_0215a988), &t->vals[i]);
    }
    if (j != -1) {
        u32 n        = t->counts[j] + 1;
        t->counts[j] = *func_0200e6a0(&n, &data_0215a98c);
    }
    if (k != -1) {
        Flag r(t->bits, k);
        r.apply();
    }
    if (c != -1) {
        s32 m = func_020ac0d4(a);
        if (m != -1) {
            Flag r(&t->arr[c], m);
            r.apply();
        }
    }
}
}
