#include "m2c.h"
typedef struct {
    u8 pad[4];
    s32 f4;
    u8 b[4];
} O;
s32 DataStream_ReadS16(s32);
void DataStream_Skip(s32, s32);
void DataStream_ReadColor4(u8 *, s32);

void KeyingColorKey_Load(O *o, s32 x) {
    u8 sp[4];
    o->f4 = DataStream_ReadS16(x);
    DataStream_Skip(x, 2);
    DataStream_ReadColor4(sp, x);
    o->b[0] = sp[0];
    o->b[1] = sp[1];
    o->b[2] = sp[2];
    o->b[3] = sp[3];
}
