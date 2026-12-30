/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
    Fx operator-(Fx b) const {
        return Fx(v - b.v);
    }
    Fx &operator-=(Fx b) {
        v -= b.v;
        return *this;
    }
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
};

struct Rot {
    Fx x;
    Fx y;
    Fx z;
};

struct Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct G {
    u8 pad[0x1B4];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_1c0[0x1E0 - 0x1C0];
    s32 rx;
    s32 ry;
    s32 rz;
};

struct Obj {
    void *vt;
    u8 unk_4[0x30];
    u8 b34;
    u8 unk_35[3];
    V3 v38;
    V3 v44;
    V3 v50;
    V3 v5c;
    V3 v68;
    V3 v74;
    V3 v80;
    V3 v8c;
    V3 v98;
    V3 va4;
    Rot b0;
    Color col;
};

extern "C" {
extern G *data_ov000_02051548;
extern u8 data_ov004_020ce478[];
void SceneCamera_BackupSceneState(Obj *o);
void SceneCamera_ComputeVectors(Obj *o);
V3 SceneCamera_GetEye(Obj *o);
V3 SceneCamera_GetTarget(Obj *o);
Obj *SceneCamera_Construct(Obj *o);
}

static inline void CtColor(Color *c) {
    c->r = 0;
    c->g = 0;
    c->b = 0;
    c->a = 0xFF;
}

static inline void CtFx(Fx *f) {
    f->v = 0;
}

static inline void CtV3(V3 *v) {
    CtFx(&v->x);
    CtFx(&v->y);
    CtFx(&v->z);
    v->x.v = 0;
    v->y.v = 0;
    v->z.v = 0;
}

static inline V3 World(s32 a, s32 b, s32 c) {
    return V3(Fx(a << 7), Fx(b << 7), Fx(c << 7));
}

Obj *SceneCamera_Construct(Obj *o) {
    o->vt = data_ov004_020ce478;
    CtV3(&o->v38);
    CtV3(&o->v44);
    CtV3(&o->v50);
    CtV3(&o->v5c);
    CtV3(&o->v68);
    CtV3(&o->v74);
    CtV3(&o->v80);
    CtV3(&o->v8c);
    CtV3(&o->v98);
    CtV3(&o->va4);
    CtFx(&o->b0.x);
    CtFx(&o->b0.y);
    CtFx(&o->b0.z);
    CtColor(&o->col);
    SceneCamera_BackupSceneState(o);
    o->b34   = 0;
    o->v74   = World(data_ov000_02051548->x, data_ov000_02051548->y, data_ov000_02051548->z);
    Rot &rot = o->b0;
    rot.x    = Fx(data_ov000_02051548->rx * 0x4CCC);
    rot.x -= Fx(0x5A0000);
    rot.y = Fx(data_ov000_02051548->ry * 0x4CCC);
    rot.y = Fx(0x5A0000) - rot.y;
    rot.z = Fx(data_ov000_02051548->rz << 16);
    SceneCamera_ComputeVectors(o);
    o->col.r = 0;
    o->col.g = 0;
    o->col.b = 0;
    o->col.a = 0;
    o->v68   = SceneCamera_GetEye(o);
    o->va4   = SceneCamera_GetTarget(o);
    return o;
}
