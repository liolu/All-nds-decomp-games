#include "m2c.h"

typedef struct Vec3s {
    s32 x, y, z;
} Vec3s;
typedef struct Angle {
    s32 w;
} Angle;
typedef struct Rotation {
    s32 x, y;
    Angle z;
} Rotation;
typedef struct ObjectVtable {
    u8 pad0[0x10];
    void (*Update)(void *);
    u8 pad14[0x2C - 0x14];
    void (*SetPosition)(void *, Vec3s *);
    u8 pad30[0x50 - 0x30];
    void (*SetRotation)(void *, Angle);
    u8 pad54[0x58 - 0x54];
    void (*SetRenderOffset)(void *, Vec3s *);
} ObjectVtable;
typedef struct VirtualObject {
    ObjectVtable *vt;
} VirtualObject;
typedef struct UnitMotionEvent {
    u8 pad0[0x14];
    VirtualObject *unit;
    u8 pad18[0x3C - 0x18];
    VirtualObject *motion;
} UnitMotionEvent;
Vec3s ObjMotion_GetPosition(VirtualObject *);
Rotation ObjMotion_GetRotation(VirtualObject *);
Vec3s ObjMotion_GetScale(VirtualObject *);

void UnitMotionEvent_Update(UnitMotionEvent *event) {
    Vec3s position;
    Rotation rotation;
    Vec3s offset;
    event->motion->vt->Update(event->motion);
    if (event->unit == 0) {
        return;
    }
    position = ObjMotion_GetPosition(event->motion);
    event->unit->vt->SetPosition(event->unit, &position);
    rotation = ObjMotion_GetRotation(event->motion);
    event->unit->vt->SetRotation(event->unit, rotation.z);
    offset = ObjMotion_GetScale(event->motion);
    event->unit->vt->SetRenderOffset(event->unit, &offset);
}
