#include "m2c.h"

s32 DataStream_ReadS16(s32);

void AxisSource_Load(void *self, s32 stream) {
    M2C_FIELD(self, s32 *, 4) = DataStream_ReadS16(stream);
    M2C_FIELD(self, s32 *, 8) = DataStream_ReadS16(stream);
}
