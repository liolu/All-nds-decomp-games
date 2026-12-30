/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    s32 w[9];
} S9;
typedef struct {
    s32 vt;
    s32 p4[4];
    s32 f14;
    S9 s18;
    void *f3c;
} Obj;
s64 SceneEvent_Construct(Obj *, s32, s32, s32, s32);
s64 Mtx33_Identity(S9 *);
s32 UnitMotionData_GetUnitSelector(s32);
s32 UnitMotionData_GetAxisSource(s32);
s32 UnitMotionData_GetMotionParam(s32);
s64 UnitSelector_Set(s32 *, s32);
s32 UnitSelector_Resolve(s32 *, s32, s32);
s64 AxisSource_Set(s32 *, s32);
S9 AxisSource_ResolveBasis(s32 *, s32, s32, s32);
s32 BattleScene_GetCamera(s32);
s32 BattleScene_GetMainUnit(s32);
s32 BattleScene_GetUnitList(s32);
void *MSL_OperatorNew(s32);
void *ObjMotion_Construct(void *, s32, S9 *, s32);
extern u8 data_ov004_020ca524[];

Obj *UnitMotionEvent_Construct(Obj *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 sp8[1];
    s32 sp4;
    S9 tmp;
    s32 k;
    s32 t;
    void *p;
    SceneEvent_Construct(self, a1, a2, a3, a4);
    self->vt = (s32) data_ov004_020ca524;
    Mtx33_Identity(&self->s18);
    UnitSelector_Set(sp8, UnitMotionData_GetUnitSelector(a1));
    t         = BattleScene_GetMainUnit(a2);
    self->f14 = UnitSelector_Resolve(sp8, t, BattleScene_GetUnitList(a2));
    AxisSource_Set(&sp4, UnitMotionData_GetAxisSource(a1));
    tmp = AxisSource_ResolveBasis(&sp4, BattleScene_GetCamera(a2), BattleScene_GetMainUnit(a2), BattleScene_GetUnitList(a2));
    self->s18.w[0] = tmp.w[0];
    self->s18.w[1] = tmp.w[1];
    self->s18.w[2] = tmp.w[2];
    self->s18.w[3] = tmp.w[3];
    self->s18.w[4] = tmp.w[4];
    self->s18.w[5] = tmp.w[5];
    self->s18.w[6] = tmp.w[6];
    self->s18.w[7] = tmp.w[7];
    self->s18.w[8] = tmp.w[8];
    p              = MSL_OperatorNew(0x78);
    if (p != 0) {
        p = ObjMotion_Construct(p, UnitMotionData_GetMotionParam(a1), &self->s18, a2);
    }
    self->f3c = p;
    return self;
}
