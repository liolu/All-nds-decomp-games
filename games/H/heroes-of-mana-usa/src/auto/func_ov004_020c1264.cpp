/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() :
        v(0) {}
    Fx(s32 a) {
        v = a;
    }
    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
    Fx operator-(Fx b) const {
        return Fx(v - b.v);
    }
};

struct V {
    Fx x;
    Fx y;
    Fx z;
    V() {}
    V(s32 a, s32 b, s32 c) {
        x = a;
        y = b;
        z = c;
    }
    V(const V &o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};

struct Obj {
    u8 p0[0x60];
    s32 dir;
    Fx ang;
    Fx ang2;
    V v6c;
    V v78;
    V v84;
    u8 p90[0xbc - 0x90];
    void *bc;
};

extern "C" Fx func_ov004_020c05a8(void *);
extern "C" V func_ov004_020b939c(const V &in, Fx a);

extern "C" void func_ov004_020c1264(Obj *o) {
    o->ang = Fx(0);
    switch (o->dir) {
        case 0:
            o->ang = Fx(0);
            break;
        case 1:
            o->ang = Fx(0x2d0000);
            break;
        case 2:
            o->ang = Fx(0x5a0000);
            break;
        case 3:
            o->ang = Fx(0x870000);
            break;
        case 4:
            o->ang = Fx(0xb40000);
            break;
        case 5:
            o->ang = Fx(0xe10000);
            break;
        case 6:
            o->ang = Fx(0x10e0000);
            break;
        case 7:
            o->ang = Fx(0x13b0000);
            break;
    }
    o->ang2 = o->ang - (func_ov004_020c05a8(o->bc) - Fx(0x5a0000));
    if (o->ang2.v < 0) {
        o->ang2 = o->ang2 + Fx(0x1680000);
    }
    o->v6c = V(func_ov004_020b939c(V(0x10000, 0, 0), o->ang));
    o->v78 = V(0, 0x10000, 0);
    o->v84 = V(func_ov004_020b939c(V(0, 0, 0x10000), o->ang));
}
