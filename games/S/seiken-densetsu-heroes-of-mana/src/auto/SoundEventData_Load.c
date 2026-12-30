#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
s32 SceneEventData_LoadTrigger();

void SoundEventData_Load(SoundEventData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    self->soundNo   = DataStream_ReadS16(stream);
    self->playCount = DataStream_ReadS16(stream);
    self->interval  = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
}
