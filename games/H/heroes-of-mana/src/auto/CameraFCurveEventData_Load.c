#include "m2c.h"

typedef struct {
    u8 pad_0[0x10];
    s32 unk_10;
    s32 unk_14;
    s8 unk_18;
    u8 pad_19[0x3];
    s32 unk_1C;
    s8 unk_20;
    u8 pad_21[0x3];
    s32 unk_24;
    s8 unk_28;
} CameraFCurveEventData;

s32 DataStream_ReadObject(s32);
s8 DataStream_ReadBool(s32);
s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
s32 SceneEventData_LoadTrigger();

void CameraFCurveEventData_Load(CameraFCurveEventData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    self->unk_10 = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    self->unk_14 = DataStream_ReadObject(stream);
    self->unk_18 = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
    self->unk_1C = DataStream_ReadObject(stream);
    self->unk_20 = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
    self->unk_24 = DataStream_ReadObject(stream);
    self->unk_28 = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
}
