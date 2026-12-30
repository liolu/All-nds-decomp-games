#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadObject(s32);
s32 DataStream_LoadInto(s32, s32);
s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
s32 SceneEventData_LoadTrigger();

void UnitColorData_Load(UnitColorData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(stream, ((u8 *) self) + 0x10);
    self->colorCurve  = DataStream_ReadObject(stream);
    self->repeatCount = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
}
