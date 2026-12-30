#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadS16(s32);
s32 DataStream_ReadBytes(s32, s32);
s32 DataStream_Skip(s32, s32);

void TexAnimFrame_Load(TexAnimFrame *self, s32 stream) {
    self->duration = DataStream_ReadS16(stream);
    self->width    = DataStream_ReadS16(stream);
    self->height   = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    self->pixels     = DataStream_ReadBytes(stream, self->width * self->height);
    self->colorCount = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    self->paletteData = DataStream_ReadBytes(stream, self->colorCount * 2);
}
