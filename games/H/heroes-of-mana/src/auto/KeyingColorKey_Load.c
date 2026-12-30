#include "m2c.h"
typedef struct {
    u8 unk_00[4];
    s32 duration;
    u8 color[4];
} ColorKey;
s32 DataStream_ReadS16(s32);
void DataStream_Skip(s32, s32);
void DataStream_ReadColor4(u8 *, s32);

void KeyingColorKey_Load(ColorKey *key, s32 stream) {
    u8 rgba[4];
    key->duration = DataStream_ReadS16(stream);
    DataStream_Skip(stream, 2);
    DataStream_ReadColor4(rgba, stream);
    key->color[0] = rgba[0];
    key->color[1] = rgba[1];
    key->color[2] = rgba[2];
    key->color[3] = rgba[3];
}
