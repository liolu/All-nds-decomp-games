#include "m2c.h"
typedef struct {
    s32 w[9];
} V;
typedef struct {
    s32 w[3];
} B;
typedef struct O {
    void *vt;
    s32 p4[4];
    s32 p14;
    V v;
    void *p3c;
    s32 p40;
} O;
extern u8 data_ov004_020ceee8;
void SceneEvent_Construct(void *, s32, s32, s32, s32);
void Mtx33_Identity(void *);
s32 PivotMotionEventData_GetAxisSource(s32);
void AxisSource_Set(s32 *, s32);
s32 BattleScene_GetCamera(s32);
s32 BattleScene_GetMainUnit(s32);
s32 BattleScene_GetUnitList(s32);
V AxisSource_ResolveBasis(s32 *, s32, s32, s32);
void *MSL_OperatorNew(s32);
s32 PivotMotionEventData_GetMotionParam(s32);
void *ObjMotion_Construct(void *, s32, void *, s32);
B ObjMotion_GetPosition(void *);
void SceneCamera_SetTarget(s32, B *);
O *PivotMotionEvent_Construct(O *this, s32 a, s32 b, s32 c, s32 d) {
    s32 A;
    V t;
    B bb;
    void *p;
    s32 x, y;
    SceneEvent_Construct(this, a, b, c, d);
    this->vt = &data_ov004_020ceee8;
    Mtx33_Identity(&this->v);
    this->p14 = a;
    AxisSource_Set(&A, PivotMotionEventData_GetAxisSource(a));
    x            = BattleScene_GetCamera(b);
    y            = BattleScene_GetMainUnit(b);
    t            = AxisSource_ResolveBasis(&A, x, y, BattleScene_GetUnitList(b));
    this->v.w[0] = t.w[0];
    this->v.w[1] = t.w[1];
    this->v.w[2] = t.w[2];
    this->v.w[3] = t.w[3];
    this->v.w[4] = t.w[4];
    this->v.w[5] = t.w[5];
    this->v.w[6] = t.w[6];
    this->v.w[7] = t.w[7];
    this->v.w[8] = t.w[8];

    p = MSL_OperatorNew(0x78);
    if (p != 0) {
        p = ObjMotion_Construct(p, PivotMotionEventData_GetMotionParam(a), &this->v, b);
    }
    this->p3c = p;
    this->p40 = BattleScene_GetCamera(b);
    bb        = ObjMotion_GetPosition(this->p3c);
    SceneCamera_SetTarget(this->p40, &bb);
    return this;
}
