/* compiler: 2.0/sp1p5 -flag no-opt_arithtransformation */
#include "m2c.h"

extern "C" s32 DataStream_ReadS32(void *);
extern "C" s32 DataStream_ReadBytes(void *, s32);

struct Blob {
    s32 data;
    s32 size;
    s32 unk_08;
    Blob() {}
    Blob(s32 start, s32 length) :
        data(start),
        size(length) {}
};

struct NceAnimData {
    s32 unk_00;
    s32 unk_04;
    Blob animFile;
    Blob cellFile;
};

static inline void SetBlob(Blob *dst, const Blob &src) {
    dst->data = src.data;
    dst->size = src.size;
}

extern "C" void NceAnimData_Load(NceAnimData *self, void *stream) {
    s32 animSize = DataStream_ReadS32(stream);
    s32 cellSize = DataStream_ReadS32(stream);
    s32 animData = DataStream_ReadBytes(stream, animSize);
    s32 cellData = DataStream_ReadBytes(stream, cellSize);
    Blob animBlob(animData, animSize);
    Blob cellBlob(cellData, cellSize);
    SetBlob(&self->animFile, animBlob);
    SetBlob(&self->cellFile, cellBlob);
}
