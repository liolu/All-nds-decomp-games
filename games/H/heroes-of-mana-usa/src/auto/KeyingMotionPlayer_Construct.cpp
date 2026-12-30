#include "m2c.h"

struct VPlayer {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void Reset();
};

struct Vec3 {
    s32 x, y, z;
};
struct MotionPlayer {
    void *vtable;
    s32 data;
    u8 unk_08[0x10];
    Vec3 position;
    Vec3 rotation;
    Vec3 scale;
};

extern "C" {
extern u8 gKeyingMotionPlayerVtable[];

void *KeyingMotionPlayer_Construct(MotionPlayer *self, s32 data) {
    self->vtable     = gKeyingMotionPlayerVtable;
    self->position.x = 0;
    self->position.y = 0;
    self->position.z = 0;
    self->position.x = 0;
    self->position.y = 0;
    self->position.z = 0;
    self->rotation.x = 0;
    self->rotation.y = 0;
    self->rotation.z = 0;
    self->rotation.x = 0;
    self->rotation.y = 0;
    self->rotation.z = 0;
    self->scale.x    = 0;
    self->scale.y    = 0;
    self->scale.z    = 0;
    self->scale.x    = 0;
    self->scale.y    = 0;
    self->scale.z    = 0;
    self->data       = data;
    ((VPlayer *) self)->Reset();
    return self;
}
}
