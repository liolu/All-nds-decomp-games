#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadObject(s32);
s32 SceneEventData_LoadTrigger();

void CameraMotionEventData_Load(CameraMotionEventData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    self->motion = DataStream_ReadObject(stream);
}
