#include "m2c.h"
extern void DataStream_ReadFx32(s32 *, s32);
void DataStream_ReadVec3(s32 *outVec, s32 stream) {
    s32 c, b, a;
    outVec[0] = 0;
    outVec[1] = 0;
    outVec[2] = 0;
    DataStream_ReadFx32(&c, stream);
    outVec[0] = c;
    DataStream_ReadFx32(&b, stream);
    outVec[1] = b;
    DataStream_ReadFx32(&a, stream);
    outVec[2] = a;
}
