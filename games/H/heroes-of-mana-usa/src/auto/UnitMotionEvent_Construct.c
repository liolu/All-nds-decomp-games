/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 w[9];
} Matrix33;
typedef struct {
    s32 vt;
    s32 unk_04[4];
    s32 unit;
    Matrix33 orientation;
    void *motion;
} UnitMotionEvent;
s64 SceneEvent_Construct(UnitMotionEvent *, s32, s32, s32, s32);
s64 Mtx33_Identity(Matrix33 *);
s32 UnitMotionData_GetUnitSelector(s32);
s32 UnitMotionData_GetAxisSource(s32);
s32 UnitMotionData_GetMotionParam(s32);
s64 UnitSelector_Set(s32 *, s32);
s32 UnitSelector_Resolve(s32 *, s32, s32);
s64 AxisSource_Set(s32 *, s32);
Matrix33 AxisSource_ResolveBasis(s32 *, s32, s32, s32);
s32 BattleScene_GetCamera(s32);
s32 BattleScene_GetMainUnit(s32);
s32 BattleScene_GetUnitList(s32);
void *MSL_OperatorNew(s32);
void *ObjMotion_Construct(void *, s32, Matrix33 *, s32);
extern u8 gUnitMotionEventVtable[];

UnitMotionEvent *UnitMotionEvent_Construct(UnitMotionEvent *self, s32 data, s32 scene, s32 flag, s32 eventArg) {
    s32 selectorRef[1];
    s32 sourceRef;
    Matrix33 basis;
    s32 mainUnit;
    void *motion;
    SceneEvent_Construct(self, data, scene, flag, eventArg);
    self->vt = (s32) gUnitMotionEventVtable;
    Mtx33_Identity(&self->orientation);
    UnitSelector_Set(selectorRef, UnitMotionData_GetUnitSelector(data));
    mainUnit   = BattleScene_GetMainUnit(scene);
    self->unit = UnitSelector_Resolve(selectorRef, mainUnit, BattleScene_GetUnitList(scene));
    AxisSource_Set(&sourceRef, UnitMotionData_GetAxisSource(data));
    basis                  = AxisSource_ResolveBasis(&sourceRef, BattleScene_GetCamera(scene), BattleScene_GetMainUnit(scene),
                                                     BattleScene_GetUnitList(scene));
    self->orientation.w[0] = basis.w[0];
    self->orientation.w[1] = basis.w[1];
    self->orientation.w[2] = basis.w[2];
    self->orientation.w[3] = basis.w[3];
    self->orientation.w[4] = basis.w[4];
    self->orientation.w[5] = basis.w[5];
    self->orientation.w[6] = basis.w[6];
    self->orientation.w[7] = basis.w[7];
    self->orientation.w[8] = basis.w[8];
    motion                 = MSL_OperatorNew(0x78);
    if (motion != 0) {
        motion = ObjMotion_Construct(motion, UnitMotionData_GetMotionParam(data), &self->orientation, scene);
    }
    self->motion = motion;
    return self;
}
