/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

struct UnitObject {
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
    virtual Vec3 GetAxisRight();
    virtual Vec3 GetAxisUp();
    virtual Vec3 GetAxisForward();
};

typedef struct {
    u8 unk_00[4];
    s32 type;
    s32 unitNo;
} AxisSourceDesc;

typedef struct {
    AxisSourceDesc *desc;
} AxisSource;

typedef struct {
    u8 unk_00[4];
    s32 count;
    UnitObject **units;
} UnitList;

extern "C" {
Vec3 SceneCamera_GetRight(void *);
Vec3 SceneCamera_GetUp(void *);
Vec3 SceneCamera_GetForward(void *);
Vec3 SceneCamera_GetYawRight(void *);
Vec3 SceneCamera_GetYawUp(void *);
Vec3 SceneCamera_GetYawForward(void *);
void Mtx33_Identity(void *);
void Mtx33_SetColumn(void *, s32, Vec3 *);
void AxisSource_ResolveBasis(void *outMtx, AxisSource *source, void *camera, UnitObject *mainUnit, UnitList *units);
}

void AxisSource_ResolveBasis(void *outMtx, AxisSource *source, void *camera, UnitObject *mainUnit, UnitList *units) {
    Vec3 right;
    Vec3 up;
    Vec3 forward;
    Vec3 camRight, camUp, camForward, yawRight, yawUp, yawForward, mainRight, mainUp, mainForward, unitRight, unitUp,
        unitForward;

    right.x   = 0;
    right.x   = 0x10000;
    right.y   = 0;
    right.z   = 0;
    up.x      = 0;
    up.y      = 0x10000;
    up.z      = 0;
    forward.x = 0;
    forward.y = 0;
    forward.z = 0x10000;
    switch (source->desc->type) {
        case 0:
            if (camera != 0) {
                camRight   = SceneCamera_GetRight(camera);
                right.x    = camRight.x;
                right.y    = camRight.y;
                right.z    = camRight.z;
                camUp      = SceneCamera_GetUp(camera);
                up.x       = camUp.x;
                up.y       = camUp.y;
                up.z       = camUp.z;
                camForward = SceneCamera_GetForward(camera);
                forward.x  = camForward.x;
                forward.y  = camForward.y;
                forward.z  = camForward.z;
            }
            break;
        case 1:
            if (camera != 0) {
                yawRight   = SceneCamera_GetYawRight(camera);
                right.x    = yawRight.x;
                right.y    = yawRight.y;
                right.z    = yawRight.z;
                yawUp      = SceneCamera_GetYawUp(camera);
                up.x       = yawUp.x;
                up.y       = yawUp.y;
                up.z       = yawUp.z;
                yawForward = SceneCamera_GetYawForward(camera);
                forward.x  = yawForward.x;
                forward.y  = yawForward.y;
                forward.z  = yawForward.z;
            }
            break;
        case 2:
            if (mainUnit != 0) {
                mainRight   = mainUnit->GetAxisRight();
                right.x     = mainRight.x;
                right.y     = mainRight.y;
                right.z     = mainRight.z;
                mainUp      = mainUnit->GetAxisUp();
                up.x        = mainUp.x;
                up.y        = mainUp.y;
                up.z        = mainUp.z;
                mainForward = mainUnit->GetAxisForward();
                forward.x   = mainForward.x;
                forward.y   = mainForward.y;
                forward.z   = mainForward.z;
            }
            break;
        case 3:
            if (source->desc->unitNo < units->count) {
                unitRight   = units->units[source->desc->unitNo]->GetAxisRight();
                right.x     = unitRight.x;
                right.y     = unitRight.y;
                right.z     = unitRight.z;
                unitUp      = units->units[source->desc->unitNo]->GetAxisUp();
                up.x        = unitUp.x;
                up.y        = unitUp.y;
                up.z        = unitUp.z;
                unitForward = units->units[source->desc->unitNo]->GetAxisForward();
                forward.x   = unitForward.x;
                forward.y   = unitForward.y;
                forward.z   = unitForward.z;
            }
            break;
        case 4:
            break;
    }
    Mtx33_Identity(outMtx);
    Mtx33_SetColumn(outMtx, 0, &right);
    Mtx33_SetColumn(outMtx, 1, &up);
    Mtx33_SetColumn(outMtx, 2, &forward);
}
