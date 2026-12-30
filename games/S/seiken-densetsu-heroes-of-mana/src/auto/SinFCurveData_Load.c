#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadS16(s32);
s32 DataStream_ReadFx32(s32 *, s32);

void SinFCurveData_Load(SinFCurveData *self, s32 stream) {
    s32 value0;
    s32 value1;

    self->frameCount = DataStream_ReadS16(stream);
    self->unk_8      = DataStream_ReadS16(stream);
    DataStream_ReadFx32(&value0, stream);
    self->unk_C = value0;
    DataStream_ReadFx32(&value1, stream);
    self->unk_10 = value1;
}
