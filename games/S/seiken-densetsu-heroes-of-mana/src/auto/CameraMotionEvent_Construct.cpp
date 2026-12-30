#include "m2c.h"
struct W {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void *f6();
};
struct Q {
    virtual void f0();
    u32 z;
};
struct A {
    u32 vt;
    u8 p[0x10];
    s32 f14;
    s32 f18;
    s32 f1c;
    s32 f20;
    void *f24;
};
extern "C" {
extern u8 data_ov004_020ca0a8[];
extern u8 data_ov004_020c9d90[];
void SceneEvent_Construct(void *, void *, s32, s32, s32);
s32 BattleScene_GetCamera(s32);
void SceneCamera_GetYaw(s32 *, s32);
void SceneCamera_GetPitch(s32 *, s32);
void SceneCamera_GetDistance(s32 *, s32);
W *CameraMotionEventData_GetMotion(void *);
void *MSL_OperatorNew(s32);
A *CameraMotionEvent_Construct(A *a, void *b, s32 c, s32 d, s32 e);
}
A *CameraMotionEvent_Construct(A *a, void *b, s32 c, s32 d, s32 e) {
    s32 tc;
    s32 t8;
    s32 t4;
    void *obj;
    SceneEvent_Construct(a, b, c, d, e);
    *(u8 **) a = data_ov004_020ca0a8;
    a->f18     = 0;
    a->f1c     = 0;
    a->f20     = 0;
    a->f14     = BattleScene_GetCamera(c);
    SceneCamera_GetYaw(&tc, a->f14);
    a->f18 = tc;
    SceneCamera_GetPitch(&t8, a->f14);
    a->f1c = t8;
    SceneCamera_GetDistance(&t4, a->f14);
    a->f20 = t4;
    if (CameraMotionEventData_GetMotion(b) != 0) {
        obj = CameraMotionEventData_GetMotion(b)->f6();
    } else {
        obj = MSL_OperatorNew(8);
        if (obj != 0) {
            *(u8 **) obj     = data_ov004_020c9d90;
            ((s32 *) obj)[1] = 0;
        }
    }
    a->f24 = obj;
    return a;
}
