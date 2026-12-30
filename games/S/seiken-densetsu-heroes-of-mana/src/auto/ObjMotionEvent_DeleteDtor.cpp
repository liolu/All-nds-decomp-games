#include "m2c.h"
struct Deletable {
    virtual void Destruct();
    virtual void Delete();
};
struct TrailObj {
    u8 unk_00[0x14];
    s32 points;
};
struct MotionEvent {
    u32 vtable;
    u8 unk_00[0x38];
    Deletable *model;
    Deletable *texAnim;
    Deletable *colorAnim;
    Deletable *motion;
    u8 unk_4C[0xc];
    void *glow;
    TrailObj *trail;
};
extern "C" {
extern u8 gObjMotionEventVtable[];
void MSL_OperatorDelete(void *);
void MSL_OperatorDeleteArray(s32);
void SceneEvent_NoopHook(void *);
MotionEvent *ObjMotionEvent_DeleteDtor(MotionEvent *event);
}
MotionEvent *ObjMotionEvent_DeleteDtor(MotionEvent *event) {
    TrailObj *trail;
    *(u8 **) event = gObjMotionEventVtable;
    MSL_OperatorDelete(event->glow);
    trail = event->trail;
    if (trail != 0) {
        MSL_OperatorDeleteArray(trail->points);
        MSL_OperatorDelete(trail);
    }
    if (event->motion != 0) {
        event->motion->Delete();
    }
    if (event->colorAnim != 0) {
        event->colorAnim->Delete();
    }
    if (event->texAnim != 0) {
        event->texAnim->Delete();
    }
    if (event->model != 0) {
        event->model->Delete();
    }
    SceneEvent_NoopHook(event);
    MSL_OperatorDelete(event);
    return event;
}
