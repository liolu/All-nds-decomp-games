/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }

    Fx operator+(Fx b) const {
        return Fx(v + b.v);
    }
    Fx operator-() const {
        return Fx(-v);
    }
};
struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {}
    V3(Fx a, Fx b, Fx c) :
        x(a),
        y(b),
        z(c) {}
    V3(const V3 &o) :
        x(o.x),
        y(o.y),
        z(o.z) {}
    V3 operator+(V3 b) const {
        return V3(x + b.x, y + b.y, z + b.z);
    }
};

struct M {
    V3 a[3];
};

struct PP {
    void *in;
};

struct VB {
    virtual V3 f0();
    virtual V3 f1();
    virtual V3 f2();
    virtual s32 f3();
    virtual void f4();
    virtual void f5();
    virtual VB *f6();
};

struct Desc {
    u8 unk_00[4];
    s32 in1;
    u8 unk_08[0x10 - 0x8];
    V3 dir1;
    V3 sc1;
    u8 unk_28[4];
    s32 in2;
    u8 unk_30[0x38 - 0x30];
    V3 dir2;
    V3 sc2;
    s32 x50;
    VB *x54;
    u8 b58;
    u8 b59;
    u8 b5a;
    u8 b5b;
};

struct Obj {
    void *vt;
    Desc *d;
    M m;
    V3 v2c;
    V3 v38;
    VB *x44;
    Fx x48;
    Fx x4c;
    V3 v50;
    V3 v5c;
    V3 v68;
    s32 x74;
};

struct NB {
    void *vt;
    s32 x4;
};

extern "C" {
extern u8 data_ov004_020ce6fc[];
extern u8 data_ov004_020ce718[];
void *MSL_OperatorNew(s32);
M *Mtx33_Identity(M *);
void PointSource_Set(PP *, s32 *);
s32 BattleScene_GetCamera(void *);
s32 BattleScene_GetMainUnit(void *);
s32 BattleScene_GetUnitList(void *);
V3 BattleScene_GetOrigin(void *);
V3 PointSource_ResolvePosition(PP *pp, s32 o1, s32 o2, s32 lst, const V3 &v);
V3 ObjMotion_ComputeEndpoint(Obj *o, V3 *src, V3 dir, V3 scale, M *m);
void Mtx33_TransformVec3(V3 *out, M *m, const V3 &v);
Fx Fx32_DivTo(const Fx &a, s32 b);
}

extern "C" Obj *ObjMotion_Construct(Obj *o, Desc *d, M *m, void *x) {
    V3 b;
    o->vt = data_ov004_020ce6fc;
    Mtx33_Identity(&o->m);
    o->v2c.x.v = 0;
    o->v2c.y.v = 0;
    o->v2c.z.v = 0;
    o->v2c.x.v = 0;
    o->v2c.y.v = 0;
    o->v2c.z.v = 0;
    o->v38.x.v = 0;
    o->v38.y.v = 0;
    o->v38.z.v = 0;
    o->v38.x.v = 0;
    o->v38.y.v = 0;
    o->v38.z.v = 0;
    o->x48.v   = 0;
    o->x4c.v   = 0;
    o->v50.x.v = 0;
    o->v50.y.v = 0;
    o->v50.z.v = 0;
    o->v50.x.v = 0;
    o->v50.y.v = 0;
    o->v50.z.v = 0;
    o->v5c.x.v = 0;
    o->v5c.y.v = 0;
    o->v5c.z.v = 0;
    o->v5c.x.v = 0;
    o->v5c.y.v = 0;
    o->v5c.z.v = 0;
    o->v68.x.v = 0;
    o->v68.y.v = 0;
    o->v68.z.v = 0;
    o->v68.x.v = 0;
    o->v68.y.v = 0;
    o->v68.z.v = 0;
    o->d       = d;
    o->m.a[0]  = m->a[0];
    o->m.a[1]  = m->a[1];
    o->m.a[2]  = m->a[2];
    {
        PP pp;
        PointSource_Set(&pp, &d->in1);
        s32 a  = BattleScene_GetCamera(x);
        s32 b  = BattleScene_GetMainUnit(x);
        s32 c  = BattleScene_GetUnitList(x);
        o->v2c = PointSource_ResolvePosition(&pp, a, b, c, BattleScene_GetOrigin(x));
        o->v2c = ObjMotion_ComputeEndpoint(o, &o->v2c, d->dir1, d->sc1, m);
    }
    {
        PP pp;
        PointSource_Set(&pp, &d->in2);
        s32 a  = BattleScene_GetCamera(x);
        s32 b  = BattleScene_GetMainUnit(x);
        s32 c  = BattleScene_GetUnitList(x);
        o->v38 = PointSource_ResolvePosition(&pp, a, b, c, BattleScene_GetOrigin(x));
        o->v38 = ObjMotion_ComputeEndpoint(o, &o->v38, d->dir2, d->sc2, m);
    }
    if (d->x54 != 0) {
        o->x44 = d->x54->f6();
    } else {
        NB *p = (NB *) MSL_OperatorNew(8);
        if (p != 0) {
            p->vt = data_ov004_020ce718;
            p->x4 = 0;
        }
        o->x44 = (VB *) p;
    }
    Mtx33_TransformVec3(&b, m, o->x44->f0());
    if (d->b58 == 0) {
        b.x = 0;
    }
    if (d->b59 == 0) {
        b.y = 0;
    }
    if (d->b5a == 0) {
        b.z = 0;
    }
    o->x4c = -Fx(0x10000);
    if (d->b5b == 0) {
        o->x48 = 0x10000;
    } else {
        s32 k  = d->x50;
        o->x48 = Fx32_DivTo(Fx(o->x44->f3() << 16), k);
    }
    o->v50 = o->v2c + b;
    o->v5c = o->x44->f1();
    o->v68 = o->x44->f2();
    o->x74 = 0;
    return o;
}
