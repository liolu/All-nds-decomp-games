#include "m2c.h"
s32 DataStream_ReadS16(void *p);
void DataStream_Skip(void *p, s32 n);
void DataStream_ReadFx32(s32 *out, void *p);
void DataStream_ReadColor4(u8 *out, void *p);
void GlowEffectParam_Load(s32 *o, void *r) {
    s32 a;
    s32 b;
    u8 c[4];
    o[1] = DataStream_ReadS16(r);
    DataStream_Skip(r, 2);
    DataStream_ReadFx32(&a, r);
    o[2] = a;
    DataStream_ReadFx32(&b, r);
    o[3] = b;
    DataStream_ReadColor4(c, r);
    ((u8 *) o)[0x10] = c[0];
    ((u8 *) o)[0x11] = c[1];
    ((u8 *) o)[0x12] = c[2];
    ((u8 *) o)[0x13] = c[3];
}
