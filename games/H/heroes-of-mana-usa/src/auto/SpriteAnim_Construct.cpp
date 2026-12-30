/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
};

struct V3 {
    Fx x, y, z;
    V3() {}
    V3(s32 a, s32 b, s32 c) {
        x.v = a;
        y.v = b;
        z.v = c;
    }
    void Zero() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    void Set(const V3 &o) {
        x = o.x;
        y = o.y;
        z = o.z;
    }
};

struct Color {
    u8 r, g, b, a;
};

struct Sub {
    virtual void f0();
    virtual void f1();
    virtual void Init(s32 a);
    u8 unk_4[0x20];
};

struct Obj {
    void *vt;
    Sub sub;
    u8 list28[8];
    u8 list30[8];
    s32 f38;
    s32 f3c;
    s32 f40;
    V3 v44;
    V3 v50;
    V3 scale;
    Color color;
    u8 f6c;
    s32 f70;
    s32 f74;
    s32 f78;
};

extern "C" {
extern u8 data_ov004_020cf76c[];
void ObjData_Construct(Sub *);
void SpriteSeqList_Construct(void *);
void SpritePartList_Construct(void *);
void SpriteAnim_ForceAnim(Obj *, s32);
Obj *SpriteAnim_Construct(Obj *o, s32 arg);
}

Obj *SpriteAnim_Construct(Obj *o, s32 arg) {
    o->vt = data_ov004_020cf76c;
    ObjData_Construct(&o->sub);
    SpriteSeqList_Construct(o->list28);
    SpritePartList_Construct(o->list30);
    o->f3c = 0;
    o->f40 = 0;
    // each vector is cleared by its default constructor, then by the member initialiser
    o->v44.Zero();
    o->v44.Zero();
    o->v50.Zero();
    o->v50.Zero();
    o->scale.Zero();
    o->scale.Zero();
    o->color.r = 0;
    o->color.g = 0;
    o->color.b = 0;
    o->color.a = 0xff;
    o->f38     = 0;
    o->f3c     = 0;
    o->f40     = 0x10000;
    o->scale.Set(V3(0x10000, 0x10000, 0x10000));
    o->color.r = 0xff;
    o->color.g = 0xff;
    o->color.b = 0xff;
    o->color.a = 0xff;
    o->f6c     = 1;
    o->f70     = 0;
    o->f74     = 0;
    o->f78     = 0;
    o->sub.Init(arg);
    SpriteAnim_ForceAnim(o, 0);
    return o;
}
