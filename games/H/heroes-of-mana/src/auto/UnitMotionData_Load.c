#include "m2c.h"

s32 DataStream_LoadInto(s32, s32);
s32 SceneEventData_LoadTrigger();

void UnitMotionData_Load(s32 self, s32 stream) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(stream, self + 0x10);
    DataStream_LoadInto(stream, self + 0x1C);
    DataStream_LoadInto(stream, self + 0x28);
}
