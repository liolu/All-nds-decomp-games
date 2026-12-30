#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 SceneEvent_NoopHook();

s32 UnitShadowChange_DeleteDtor(s32 self) {
    SceneEvent_NoopHook();
    MSL_OperatorDelete(self);
    return self;
}
