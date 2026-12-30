#include "m2c.h"

typedef struct {
    u8 pad_0[0x10];
    u8 unk_10[0xC];
    s32 unk_1C;
    s32 unk_20;
    s8 unk_24;
    u8 pad_25[0x3];
    s32 unk_28;
    u8 unk_2C[0x5C];
    s8 unk_88;
    s8 unk_89;
    s8 unk_8A;
    s8 unk_8B;
    u8 unk_8C[0x14];
    u8 unk_A0[0x14];
} ObjMotionEventData;

s32 DataStream_ReadObject(s32);
s32 DataStream_LoadInto(s32, void *);
s8 DataStream_ReadBool(s32);
s32 DataStream_Skip(s32, s32);
s32 SceneEventData_LoadTrigger();

void ObjMotionEventData_Load(ObjMotionEventData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(stream, self->unk_10);
    self->unk_1C = DataStream_ReadObject(stream);
    self->unk_20 = DataStream_ReadObject(stream);
    self->unk_24 = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
    self->unk_28 = DataStream_ReadObject(stream);
    DataStream_LoadInto(stream, self->unk_2C);
    self->unk_88 = DataStream_ReadBool(stream);
    self->unk_89 = DataStream_ReadBool(stream);
    self->unk_8A = DataStream_ReadBool(stream);
    self->unk_8B = DataStream_ReadBool(stream);
    DataStream_LoadInto(stream, self->unk_8C);
    DataStream_LoadInto(stream, self->unk_A0);
}
