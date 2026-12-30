#include "m2c.h"
extern void DataStream_ReadFx32(s32 *, s32);
void DataStream_ReadVec3(s32 *arg0, s32 arg1) {
    s32 c, b, a;
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
    DataStream_ReadFx32(&c, arg1);
    arg0[0] = c;
    DataStream_ReadFx32(&b, arg1);
    arg0[1] = b;
    DataStream_ReadFx32(&a, arg1);
    arg0[2] = a;
}
