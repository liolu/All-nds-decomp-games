#include "m2c.h"
#include "ov004_class_state.h"

s32 DataStream_ReadS16(s32);

void PointSource_Load(PointSource *self, s32 stream) {
    self->type   = DataStream_ReadS16(stream);
    self->unitNo = DataStream_ReadS16(stream);
}
