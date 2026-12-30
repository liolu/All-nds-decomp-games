#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadObject(s32);
s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);

void SceneEventData_LoadTrigger(SceneEventData *self, s32 stream) {
    self->triggerType = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    self->triggerEventId = DataStream_ReadObject(stream);
    self->triggerFrame   = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
}
