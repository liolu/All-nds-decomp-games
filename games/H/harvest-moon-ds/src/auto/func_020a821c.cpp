/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"
class Owner {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual u32 *v5();
};
typedef struct G {
    u8 unk_0[0x72C0];
    u8 unk;
} G;
extern G *data_021c8c5c;
extern u32 data_0219106c;
static inline void setbit(u32 *w, u32 pos, u8 v) {
    u32 i = pos >> 5;
    u32 b = pos & 0x1F;
    u32 m = 1 << b;
    if (v) {
        w[i] |= m;
    } else {
        w[i] &= ~m;
    }
}
extern "C" void func_020a759c(class Ref *, void *, s32);
class Ref {
public:
    void *vt;
    Owner *owner;
    u32 pos;
    u8 val;
    Ref &operator=(u8 v) {
        val = v;
        return *this;
    }
    operator u8() {
        return val;
    }
    Ref(void *t, s32 i) {
        func_020a759c(this, t, i);
    }
    ~Ref() {
        vt = &data_0219106c;
        setbit(owner->v5(), pos, val);
    }
};
extern "C" void func_020a759c(Ref *, void *, s32);
typedef struct P {
    s32 a;
    s32 b;
} P;
typedef struct T {
    u8 unk_0[0x1198];
    P arr[0x8C];
} T;
typedef struct G2 {
    u8 unk_0[0x7844];
    T t;
} G2;
extern "C" s16 func_020a84f0(s32);
extern "C" s32 func_020b3428(s16 *);
extern "C" s32 func_020b3454(s16 *);
extern "C" {
static inline T *tbl() {
    return &((G2 *) data_021c8c5c)->t;
}
void func_020a821c(void) {
    s32 i;
    T *t = tbl();
    for (i = 0; i < 0x8C; i++) {
        {
            Ref r(t, i);
            r = 0;
        }
        s16 id      = func_020a84f0(i);
        t->arr[i].a = func_020b3428(&id);
        t->arr[i].b = func_020b3454(&id);
    }
}
}
