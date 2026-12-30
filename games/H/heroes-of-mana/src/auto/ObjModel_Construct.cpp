/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
};

struct Vec3 {
    Fx x;
    Fx y;
    Fx z;
    Vec3() {}
    Vec3(s32 a, s32 b, s32 c) :
        x(a),
        y(b),
        z(c) {}
};

struct ObjModelVtable {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void position();
    virtual void vfunc_54();
    virtual void Reset();
};

static inline void SetVec3(Vec3 *d, const Vec3 &p) {
    d->x.v = p.x.v;
    d->y.v = p.y.v;
    d->z.v = p.z.v;
}
struct ObjModel {
    ObjModelVtable base;
    s32 data;
    u8 unk_08[0x18 - 0x8];
    s32 textureAnim;
    u8 r, g, b, a;
    Vec3 position;
    Vec3 rotation;
    Vec3 scale;
    u8 flag44;
    u8 flag45;
    u8 useMtx;
    u8 unk_47;
    u8 mtx[4];
};

extern "C" {
extern void *gObjModelVtable;
void Mtx33_Identity(void *p);
}

extern "C" ObjModel *ObjModel_Construct(ObjModel *self, s32 data) {
    *(void **) self    = &gObjModelVtable;
    self->r            = 0;
    self->g            = 0;
    self->b            = 0;
    self->a            = 0xff;
    self->position.x.v = 0;
    self->position.y.v = 0;
    self->position.z.v = 0;
    self->position.x.v = 0;
    self->position.y.v = 0;
    self->position.z.v = 0;
    self->rotation.x.v = 0;
    self->rotation.y.v = 0;
    self->rotation.z.v = 0;
    self->rotation.x.v = 0;
    self->rotation.y.v = 0;
    self->rotation.z.v = 0;
    self->scale.x.v    = 0;
    self->scale.y.v    = 0;
    self->scale.z.v    = 0;
    self->scale.x.v    = 0;
    self->scale.y.v    = 0;
    self->scale.z.v    = 0;
    Mtx33_Identity(self->mtx);
    self->data        = data;
    self->textureAnim = 0;
    self->r           = 0xff;
    self->g           = 0xff;
    self->b           = 0xff;
    self->a           = 0xff;
    SetVec3(&self->position, Vec3(0, 0, 0));
    SetVec3(&self->rotation, Vec3(0, 0, 0));
    SetVec3(&self->scale, Vec3(0x10000, 0x10000, 0x10000));
    self->flag44 = 0;
    self->flag45 = 0;
    self->useMtx = 0;
    self->base.Reset();
    return self;
}
