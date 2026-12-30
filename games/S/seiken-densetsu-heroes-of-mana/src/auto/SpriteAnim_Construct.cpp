/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {}
    Fx(s32 a) {
        v = a;
    }
};

struct Vec3fx {
    Fx x, y, z;
    Vec3fx() {}
    Vec3fx(s32 a, s32 b, s32 c) {
        x.v = a;
        y.v = b;
        z.v = c;
    }
    void Zero() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    void Set(const Vec3fx &anim) {
        x = anim.x;
        y = anim.y;
        z = anim.z;
    }
};

struct Color {
    u8 r, g, b, a;
};

struct ObjData {
    virtual void f0();
    virtual void f1();
    virtual void Load(s32 a);
    u8 unk_4[0x20];
};

struct SpriteAnim {
    void *vt;
    ObjData objData;
    u8 seqList[8];
    u8 partList[8];
    s32 animNo;
    s32 frame;
    s32 speed;
    Vec3fx position;
    Vec3fx rotation;
    Vec3fx scale;
    Color color;
    u8 flags;
    s32 drawParam;
    s32 currentStep;
    s32 currentCell;
};

extern "C" {
extern u8 gSpriteAnimVtable[];
void ObjData_Construct(ObjData *);
void SpriteSeqList_Construct(void *);
void SpritePartList_Construct(void *);
void SpriteAnim_ForceAnim(SpriteAnim *, s32);
SpriteAnim *SpriteAnim_Construct(SpriteAnim *anim, s32 source);
}

SpriteAnim *SpriteAnim_Construct(SpriteAnim *anim, s32 source) {
    anim->vt = gSpriteAnimVtable;
    ObjData_Construct(&anim->objData);
    SpriteSeqList_Construct(anim->seqList);
    SpritePartList_Construct(anim->partList);
    anim->frame = 0;
    anim->speed = 0;
    // each vector is cleared by its default constructor, then by the member initialiser
    anim->position.Zero();
    anim->position.Zero();
    anim->rotation.Zero();
    anim->rotation.Zero();
    anim->scale.Zero();
    anim->scale.Zero();
    anim->color.r = 0;
    anim->color.g = 0;
    anim->color.b = 0;
    anim->color.a = 0xff;
    anim->animNo  = 0;
    anim->frame   = 0;
    anim->speed   = 0x10000;
    anim->scale.Set(Vec3fx(0x10000, 0x10000, 0x10000));
    anim->color.r     = 0xff;
    anim->color.g     = 0xff;
    anim->color.b     = 0xff;
    anim->color.a     = 0xff;
    anim->flags       = 1;
    anim->drawParam   = 0;
    anim->currentStep = 0;
    anim->currentCell = 0;
    anim->objData.Load(source);
    SpriteAnim_ForceAnim(anim, 0);
    return anim;
}
