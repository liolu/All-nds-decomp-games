#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadObject(s32);
s32 DataStream_ReadS16(s32);
s32 SceneEventData_LoadTrigger();

void EventBootData_Load(EventBootData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    self->targetEvent = DataStream_ReadObject(stream);
    self->unk_14      = DataStream_ReadS16(stream);
    self->unk_18      = DataStream_ReadS16(stream);
    self->unk_1C      = DataStream_ReadS16(stream);
    self->unk_20      = DataStream_ReadS16(stream);
}
