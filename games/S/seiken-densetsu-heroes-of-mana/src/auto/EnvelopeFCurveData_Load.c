#include "m2c.h"

extern void DataStream_ReadFx32(s32 *, void *);
extern s32 DataStream_ReadS16(void *);
extern void DataStream_Skip(void *, s32);

void EnvelopeFCurveData_Load(s32 *self, void *stream) {
    s32 value0;
    s32 value1;
    s32 value2;
    s32 value3;
    s32 value4;
    DataStream_ReadFx32(&value0, stream);
    self[1] = value0;
    self[2] = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadFx32(&value1, stream);
    self[3] = value1;
    self[4] = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadFx32(&value2, stream);
    self[5] = value2;
    self[6] = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadFx32(&value3, stream);
    self[7] = value3;
    self[8] = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadFx32(&value4, stream);
    self[9] = value4;
}
