#include "m2c.h"
typedef struct {
    s32 w[9];
} Matrix33;
typedef struct {
    s32 w[3];
} Vec3s;
typedef struct MotionEvent {
    void *vt;
    s32 unk_04[4];
    s32 data;
    Matrix33 orientation;
    void *motion;
    s32 camera;
} MotionEvent;
extern u8 gPivotMotionEventVtable;
void SceneEvent_Construct(void *, s32, s32, s32, s32);
void Mtx33_Identity(void *);
s32 PivotMotionEventData_GetAxisSource(s32);
void AxisSource_Set(s32 *, s32);
s32 BattleScene_GetCamera(s32);
s32 BattleScene_GetMainUnit(s32);
s32 BattleScene_GetUnitList(s32);
Matrix33 AxisSource_ResolveBasis(s32 *, s32, s32, s32);
void *MSL_OperatorNew(s32);
s32 PivotMotionEventData_GetMotionParam(s32);
void *ObjMotion_Construct(void *, s32, void *, s32);
Vec3s ObjMotion_GetPosition(void *);
void SceneCamera_SetTarget(s32, Vec3s *);
MotionEvent *PivotMotionEvent_Construct(MotionEvent *this, s32 data, s32 scene, s32 c, s32 d) {
    s32 axisSource;
    Matrix33 basis;
    Vec3s startPos;
    void *motion;
    s32 camera, mainUnit;
    SceneEvent_Construct(this, data, scene, c, d);
    this->vt = &gPivotMotionEventVtable;
    Mtx33_Identity(&this->orientation);
    this->data = data;
    AxisSource_Set(&axisSource, PivotMotionEventData_GetAxisSource(data));
    camera                 = BattleScene_GetCamera(scene);
    mainUnit               = BattleScene_GetMainUnit(scene);
    basis                  = AxisSource_ResolveBasis(&axisSource, camera, mainUnit, BattleScene_GetUnitList(scene));
    this->orientation.w[0] = basis.w[0];
    this->orientation.w[1] = basis.w[1];
    this->orientation.w[2] = basis.w[2];
    this->orientation.w[3] = basis.w[3];
    this->orientation.w[4] = basis.w[4];
    this->orientation.w[5] = basis.w[5];
    this->orientation.w[6] = basis.w[6];
    this->orientation.w[7] = basis.w[7];
    this->orientation.w[8] = basis.w[8];

    motion = MSL_OperatorNew(0x78);
    if (motion != 0) {
        motion = ObjMotion_Construct(motion, PivotMotionEventData_GetMotionParam(data), &this->orientation, scene);
    }
    this->motion = motion;
    this->camera = BattleScene_GetCamera(scene);
    startPos     = ObjMotion_GetPosition(this->motion);
    SceneCamera_SetTarget(this->camera, &startPos);
    return this;
}
