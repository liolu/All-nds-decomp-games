#include "m2c.h"

typedef struct {
    u8 pad_0[0x10];
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} CameraSettingEventData;

s32 DataStream_ReadFx32(s32 *, s32);
s32 SceneEventData_LoadTrigger();

void CameraSettingEventData_Load(CameraSettingEventData *self, s32 stream) {
    s32 yaw;
    s32 pitch;
    s32 distance;

    SceneEventData_LoadTrigger();
    DataStream_ReadFx32(&yaw, stream);
    self->unk_10 = yaw;
    DataStream_ReadFx32(&pitch, stream);
    self->unk_14 = pitch;
    DataStream_ReadFx32(&distance, stream);
    self->unk_18 = distance;
}
