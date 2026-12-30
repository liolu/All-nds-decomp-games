#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadS16(s32);
s32 DataStream_ReadFx32(s32 *, s32);
s32 DataStream_Skip(s32, s32);

void KeyingFCurveKey_Load(KeyingFCurveKey *self, s32 stream) {
    s32 value;

    self->duration = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadFx32(&value, stream);
    self->unk_8 = value;
}
