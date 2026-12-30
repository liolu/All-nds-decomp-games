/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
extern u8 gObjMotionEventDataVtable[];
extern u8 gAxisSourceVtable[];
extern u8 gObjMotionParamVtable[];
extern u8 gPointSourceVtable[];
extern u8 gGlowEffectParamVtable[];
extern u8 gTrailEffectParamVtable[];
void *MSL_OperatorNew(int size);
void *SceneEventData_Construct(void *);
}

struct Vec3 {
    s32 x, y, z;
    void Zero() {
        x = 0;
        y = 0;
        z = 0;
    }
};

struct Color4 {
    u8 r, g, offset, position;
    void Init() {
        r        = 0;
        g        = 0;
        offset   = 0;
        position = 0xff;
    }
};

struct PointSource {
    void *vtable;
    u8 unk_04[8];
    Vec3 position;
    Vec3 offset;
    void Init() {
        vtable = gPointSourceVtable;
        position.Zero();
        position.Zero();
        offset.Zero();
        offset.Zero();
    }
};

struct ObjMotionEventData {
    void *vtable;
    u8 unk_04[0xc];
    void *axisSource;
    u8 unk_14[0x18];
    void *motionParam;
    PointSource startPoint;
    u8 unk_54[4];
    PointSource endPoint;
    u8 unk_7c[0x10];
    void *glowParam;
    u8 unk_90[4];
    s32 unk_94;
    s32 unk_98;
    Color4 glowColor;
    void *trailParam;
    u8 unk_a4[4];
    s32 unk_a8;
    s32 unk_ac;
    u8 unk_b0[4];
    Color4 trailColor;
};

static inline ObjMotionEventData *Init(ObjMotionEventData *self) {
    SceneEventData_Construct(self);
    self->vtable      = gObjMotionEventDataVtable;
    self->axisSource  = gAxisSourceVtable;
    self->motionParam = gObjMotionParamVtable;
    self->startPoint.Init();
    self->endPoint.Init();
    self->glowParam = gGlowEffectParamVtable;
    self->unk_94    = 0;
    self->unk_98    = 0;
    self->glowColor.Init();
    self->trailParam = gTrailEffectParamVtable;
    self->unk_a8     = 0;
    self->unk_ac     = 0;
    self->trailColor.Init();
    return self;
}

/* new Obj */
extern "C" ObjMotionEventData *ObjMotionEventDataClass_CreateInstance(void) {
    void *memory = MSL_OperatorNew(0xb8);
    return memory != 0 ? Init((ObjMotionEventData *) memory) : (ObjMotionEventData *) memory;
}
