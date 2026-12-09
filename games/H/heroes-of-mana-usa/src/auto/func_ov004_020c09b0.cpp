/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 x) {
        v = x;
    }
    s32 shr(s32 n) const {
        return v >> n;
    }
    Fx operator<<(s32 n) const {
        Fx r;
        r.v = v << n;
        return r;
    }
};

struct Obj {
    u8 pad[0x74];
    s32 x;
    s32 y;
    s32 z;
    u8 pad80[0xB0 - 0x80];
    Fx b0;
    Fx b4;
    s32 b8;
};

struct V3 {
    s32 x;
    s32 y;
    s32 z;
};

struct G {
    u8 pad[0x1B4];
    V3 a;
    V3 b;
    s32 f1cc;
    u8 pad1d0[0x20C - 0x1D0];
    s32 f20c;
    s32 f210;
    s32 f214;
    s32 f218;
    s32 f21c;
    s32 f220;
};

extern G *data_ov000_02051548;
extern "C" Fx func_ov004_020b9490(const Fx &a, Fx b);

static inline void setv(V3 *d, Obj *o) {
    d->x = o->x >> 7;
    d->y = o->y >> 7;
    d->z = o->z >> 7;
}

static inline Fx fxadd(Fx a, const Fx &b) {
    Fx r;
    r.v = a.v + b.v;
    return r;
}

static inline Fx fxsub(Fx a, const Fx &b) {
    Fx r;
    r.v = a.v - b.v;
    return r;
}

static inline s32 conv(Fx a) {
    return func_ov004_020b9490(Fx(0x35553), Fx(a.v << 4)).shr(20);
}

extern "C" void func_ov004_020c09b0(Obj *o) {
    setv(&data_ov000_02051548->a, o);
    setv(&data_ov000_02051548->b, o);
    data_ov000_02051548->f1cc = 1;
    data_ov000_02051548->f20c = conv(fxadd(Fx(0x5A0000), o->b0));
    data_ov000_02051548->f210 = 1;
    data_ov000_02051548->f214 = conv(fxsub(Fx(0x5A0000), o->b4));
    data_ov000_02051548->f218 = 1;
    data_ov000_02051548->f21c = o->b8 >> 16;
    data_ov000_02051548->f220 = 1;
}
