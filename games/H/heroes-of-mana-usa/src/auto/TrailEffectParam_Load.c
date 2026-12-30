#include "m2c.h"

s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
void DataStream_ReadFx32(void *, s32);
void DataStream_ReadColor4(void *, s32);

typedef struct {
    u8 pad_0[0x4];
    s32 length;
    u32 scaleStep;
    u32 unk_0C;
    s32 interval;
    u8 color[4];
} TrailEffectParam;

void TrailEffectParam_Load(TrailEffectParam *param, s32 stream) {
    u32 scaleStep;
    u32 value;
    u32 color;

    param->length = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadFx32(&scaleStep, stream);
    param->scaleStep = scaleStep;
    DataStream_ReadFx32(&value, stream);
    param->unk_0C   = value;
    param->interval = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadColor4(&color, stream);
    param->color[0] = ((u8 *) &color)[0];
    param->color[1] = ((u8 *) &color)[1];
    param->color[2] = ((u8 *) &color)[2];
    param->color[3] = ((u8 *) &color)[3];
}
