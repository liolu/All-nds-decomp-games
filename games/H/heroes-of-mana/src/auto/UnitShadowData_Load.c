#include "m2c.h"

s32 DataStream_LoadInto(s32, s32);
s8 DataStream_ReadBool(s32);
s32 DataStream_Skip(s32, s32);
s32 SceneEventData_LoadTrigger();

void UnitShadowData_Load(void *self, s32 stream) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(stream, self + 0x10);
    M2C_FIELD(self, s8 *, 0x1C) = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
}
