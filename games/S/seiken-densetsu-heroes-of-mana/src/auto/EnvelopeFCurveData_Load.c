#include "m2c.h"

extern void DataStream_ReadFx32(s32 *, void *);
extern s32 DataStream_ReadS16(void *);
extern void DataStream_Skip(void *, s32);

void EnvelopeFCurveData_Load(s32 *dst, void *src) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    DataStream_ReadFx32(&a, src);
    dst[1] = a;
    dst[2] = DataStream_ReadS16(src);
    DataStream_Skip(src, 2);
    DataStream_ReadFx32(&b, src);
    dst[3] = b;
    dst[4] = DataStream_ReadS16(src);
    DataStream_Skip(src, 2);
    DataStream_ReadFx32(&c, src);
    dst[5] = c;
    dst[6] = DataStream_ReadS16(src);
    DataStream_Skip(src, 2);
    DataStream_ReadFx32(&d, src);
    dst[7] = d;
    dst[8] = DataStream_ReadS16(src);
    DataStream_Skip(src, 2);
    DataStream_ReadFx32(&e, src);
    dst[9] = e;
}
