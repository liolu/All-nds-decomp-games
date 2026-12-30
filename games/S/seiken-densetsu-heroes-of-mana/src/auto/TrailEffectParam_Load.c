#include "m2c.h"

s32 DataStream_ReadS16(s32);
s32 DataStream_Skip(s32, s32);
void DataStream_ReadFx32(void *, s32);
void DataStream_ReadColor4(void *, s32);

void TrailEffectParam_Load(u8 *o, s32 idx) {
    u32 t8;
    u32 t4;
    u32 t0;

    *(s32 *) (o + 4) = DataStream_ReadS16(idx);
    DataStream_Skip(idx, 2);
    DataStream_ReadFx32(&t8, idx);
    *(u32 *) (o + 8) = t8;
    DataStream_ReadFx32(&t4, idx);
    *(u32 *) (o + 0xC)  = t4;
    *(s32 *) (o + 0x10) = DataStream_ReadS16(idx);
    DataStream_Skip(idx, 2);
    DataStream_ReadColor4(&t0, idx);
    o[0x14] = ((u8 *) &t0)[0];
    o[0x15] = ((u8 *) &t0)[1];
    o[0x16] = ((u8 *) &t0)[2];
    o[0x17] = ((u8 *) &t0)[3];
}
