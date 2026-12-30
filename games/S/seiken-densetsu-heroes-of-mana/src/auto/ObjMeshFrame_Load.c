#include "m2c.h"
typedef struct {
    s32 a[3];
} RawVec3;
typedef struct {
    s32 a[2];
} RawVec2;
s32 DataStream_ReadS16(s32);
s32 DataStream_ReadBytes(s32, s32);
typedef struct {
    u8 pad_0[0x4];
    s32 duration;
    s32 faceCount;
    s32 positions;
    s32 normals;
    s32 texCoords;
} ObjMeshFrame;

void ObjMeshFrame_Load(ObjMeshFrame *self, s32 stream) {
    self->duration  = DataStream_ReadS16(stream);
    self->faceCount = DataStream_ReadS16(stream);
    self->positions = DataStream_ReadBytes(stream, self->faceCount * 3 * sizeof(RawVec3));
    self->normals   = DataStream_ReadBytes(stream, self->faceCount * 3 * sizeof(RawVec3));
    self->texCoords = DataStream_ReadBytes(stream, self->faceCount * 3 * sizeof(RawVec2));
}
