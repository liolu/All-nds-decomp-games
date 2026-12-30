#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
s32 SceneEventData_LoadTrigger();

void WaitEventData_Load(WaitEventData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    self->duration = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
}
