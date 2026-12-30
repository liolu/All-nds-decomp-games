#include "m2c.h"

s32 SceneEventData_NoopDtor();

s32 PivotMotionEventData_Destruct(s32 self) {
    SceneEventData_NoopDtor();
    return self;
}
