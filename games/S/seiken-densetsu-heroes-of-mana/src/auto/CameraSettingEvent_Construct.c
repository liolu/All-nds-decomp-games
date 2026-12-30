#include "m2c.h"

extern u8 data_ov004_020ca1a0[];

void SceneEvent_Construct(void *, s32, s32, s32, s32);
s32 BattleScene_GetCamera(s32);
void SceneCamera_SetYaw(s32, s32);
void SceneCamera_SetPitch(s32, s32);
void SceneCamera_SetDistance(s32, s32);

typedef struct {
    u8 pad[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
} Obj;

void **CameraSettingEvent_Construct(void **out, Obj *o, s32 a2, s32 a3, s32 a4) {
    volatile s32 l1;
    volatile s32 l2;
    volatile s32 l3;
    s32 t;
    s32 v;

    SceneEvent_Construct(out, (s32) o, a2, a3, a4);
    *out = data_ov004_020ca1a0;
    t    = BattleScene_GetCamera(a2);
    v    = o->f10;
    l1   = v;
    SceneCamera_SetYaw(t, v);
    v  = o->f14;
    l2 = v;
    SceneCamera_SetPitch(t, v);
    v  = o->f18;
    l3 = v;
    SceneCamera_SetDistance(t, v);
    return out;
}
