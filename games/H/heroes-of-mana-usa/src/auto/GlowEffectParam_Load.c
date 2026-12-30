#include "m2c.h"
s32 DataStream_ReadS16(void *p);
void DataStream_Skip(void *p, s32 n);
void DataStream_ReadFx32(s32 *out, void *p);
void DataStream_ReadColor4(u8 *out, void *p);
void GlowEffectParam_Load(s32 *self, void *stream) {
    s32 value0;
    s32 value1;
    u8 color[4];
    self[1] = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadFx32(&value0, stream);
    self[2] = value0;
    DataStream_ReadFx32(&value1, stream);
    self[3] = value1;
    DataStream_ReadColor4(color, stream);
    ((u8 *) self)[0x10] = color[0];
    ((u8 *) self)[0x11] = color[1];
    ((u8 *) self)[0x12] = color[2];
    ((u8 *) self)[0x13] = color[3];
}
