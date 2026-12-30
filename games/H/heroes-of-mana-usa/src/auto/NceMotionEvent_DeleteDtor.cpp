#include "m2c.h"
struct VObject {
    virtual void vfunc_00();
    virtual void DeleteDtor();
};
struct TrailBuffer {
    u8 unk_00[0x14];
    s32 points;
};
struct NceMotionEvent {
    u32 vtable;
    u8 unk_00[0x38];
    VObject *sprite;
    u8 unk_40[4];
    VObject *colorPlayer;
    VObject *motion;
    u8 unk_4C[0xc];
    VObject *spriteProxy;
    void *glow;
    TrailBuffer *trail;
};
extern "C" {
extern u8 gNceMotionEventVtable[];
void MSL_OperatorDelete(void *);
void MSL_OperatorDeleteArray(s32);
void SceneEvent_NoopHook(void *);
NceMotionEvent *NceMotionEvent_DeleteDtor(NceMotionEvent *self);
}
NceMotionEvent *NceMotionEvent_DeleteDtor(NceMotionEvent *self) {
    TrailBuffer *trail;
    *(u8 **) self = gNceMotionEventVtable;
    trail         = self->trail;
    if (trail != 0) {
        MSL_OperatorDeleteArray(trail->points);
        MSL_OperatorDelete(trail);
    }
    MSL_OperatorDelete(self->glow);
    if (self->spriteProxy != 0) {
        self->spriteProxy->DeleteDtor();
    }
    if (self->motion != 0) {
        self->motion->DeleteDtor();
    }
    if (self->colorPlayer != 0) {
        self->colorPlayer->DeleteDtor();
    }
    if (self->sprite != 0) {
        self->sprite->DeleteDtor();
    }
    SceneEvent_NoopHook(self);
    MSL_OperatorDelete(self);
    return self;
}
