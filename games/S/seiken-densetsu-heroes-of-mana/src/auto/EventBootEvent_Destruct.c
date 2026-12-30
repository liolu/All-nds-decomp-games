#include "m2c.h"

s32 SceneEvent_NoopHook();

s32 EventBootEvent_Destruct(s32 self) {
    SceneEvent_NoopHook();
    return self;
}
