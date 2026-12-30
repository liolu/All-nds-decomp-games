#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadObject(s32);
s32 DataStream_LoadInto(s32, void *);
s8 DataStream_ReadBool(s32);
s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
s32 SceneEventData_LoadTrigger();

void NceMotionEventData_Load(NceMotionEventData *self, s32 stream) {
    SceneEventData_LoadTrigger();
    DataStream_LoadInto(stream, ((u8 *) self) + 0x10);
    self->spriteData   = DataStream_ReadObject(stream);
    self->animPickMode = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 3);
    self->unk_24   = DataStream_ReadS16(stream);
    self->unk_28   = DataStream_ReadS16(stream);
    self->animStep = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    self->colorCurve = DataStream_ReadObject(stream);
    DataStream_LoadInto(stream, ((u8 *) self) + 0x34);
    self->flag90 = DataStream_ReadBool(stream);
    self->flag91 = DataStream_ReadBool(stream);
    self->flag92 = DataStream_ReadBool(stream);
    DataStream_Skip(stream, 1);
    DataStream_LoadInto(stream, ((u8 *) self) + 0x94);
    DataStream_LoadInto(stream, ((u8 *) self) + 0xA8);
}
