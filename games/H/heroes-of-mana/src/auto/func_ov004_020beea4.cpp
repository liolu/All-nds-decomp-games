/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
};

struct VecF {
    Fx x;
    Fx y;
    Fx z;
    VecF() {}
    VecF(s32 a, s32 b, s32 c) :
        x(a),
        y(b),
        z(c) {}
};

struct Base {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void Reset();
};

static inline void SetV(VecF *d, VecF p) {
    d->x.v = p.x.v;
    d->y.v = p.y.v;
    d->z.v = p.z.v;
}
static inline void SetR(VecF *d, const VecF &p) {
    d->x.v = p.x.v;
    d->y.v = p.y.v;
    d->z.v = p.z.v;
}
struct Obj {
    Base base;
    s32 f4;
    u8 pad8[0x18 - 0x8];
    s32 f18;
    u8 r, g, b, a;
    VecF v20;
    VecF v2c;
    VecF v38;
    u8 f44;
    u8 f45;
    u8 f46;
    u8 f47;
    u8 f48[4];
};

extern "C" {
extern void *data_ov004_020ce2a0;
void func_ov004_020b972c(void *p);
}

extern "C" Obj *func_ov004_020beea4(Obj *o, s32 arg) {
    *(void **) o = &data_ov004_020ce2a0;
    o->r         = 0;
    o->g         = 0;
    o->b         = 0;
    o->a         = 0xff;
    o->v20.x.v   = 0;
    o->v20.y.v   = 0;
    o->v20.z.v   = 0;
    o->v20.x.v   = 0;
    o->v20.y.v   = 0;
    o->v20.z.v   = 0;
    o->v2c.x.v   = 0;
    o->v2c.y.v   = 0;
    o->v2c.z.v   = 0;
    o->v2c.x.v   = 0;
    o->v2c.y.v   = 0;
    o->v2c.z.v   = 0;
    o->v38.x.v   = 0;
    o->v38.y.v   = 0;
    o->v38.z.v   = 0;
    o->v38.x.v   = 0;
    o->v38.y.v   = 0;
    o->v38.z.v   = 0;
    func_ov004_020b972c(o->f48);
    o->f4  = arg;
    o->f18 = 0;
    o->r   = 0xff;
    o->g   = 0xff;
    o->b   = 0xff;
    o->a   = 0xff;
    SetR(&o->v20, VecF(0, 0, 0));
    SetR(&o->v2c, VecF(0, 0, 0));
    SetR(&o->v38, VecF(0x10000, 0x10000, 0x10000));
    o->f44 = 0;
    o->f45 = 0;
    o->f46 = 0;
    o->base.Reset();
    return o;
}
